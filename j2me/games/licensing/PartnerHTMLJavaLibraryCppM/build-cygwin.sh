#!/usr/bin/env bash

set -euo pipefail

export PATH="/usr/local/bin:/usr/bin:/bin:$PATH"

source_dir="$(cygpath -u "$1")"
object_dir="$(cygpath -u "$2")"
archive_dir="$(cygpath -u "$3")"
archive="$archive_dir/lib$4.a"
c_standard="$5"
cpp_standard="$6"
read -r -a compiler_flags <<< "$7"
include_dir="$(cygpath -u "$8")"
relative_include_dir="$include_dir/java/lang"

# Arguments after the runtime include path are extra include dirs, e.g. target/native/dependency-include
# (headers unpacked from the dependencies' -sources jars). Missing dirs are skipped.
extra_includes=()
for extra_include_dir in "${@:9}"; do
    extra_include_dir="$(cygpath -u "$extra_include_dir")"
    if [ -d "$extra_include_dir" ]; then
        extra_includes+=(-I"$extra_include_dir")
    fi
done

mkdir -p "$object_dir" "$archive_dir"
find "$object_dir" -type f -delete
# The sources compile independently (each into its own object), so up to NATIVE_COMPILE_JOBS of them (default the processor
# count up to 8; 1 = one at a time) run at once. The compiler messages are shown afterwards in the source order, and the
# build stops at the first source that failed, with that source's messages, like the serial loop under set -e did.
compile_jobs="${NATIVE_COMPILE_JOBS:-$(nproc 2> /dev/null || echo 1)}"
[ "$compile_jobs" -gt 8 ] 2> /dev/null && compile_jobs=8
[ "$compile_jobs" -ge 1 ] 2> /dev/null || compile_jobs=1
log_dir="$object_dir/.compile-logs"
mkdir -p "$log_dir"

sources=()
while IFS= read -r -d '' source; do
    sources+=("$source")
done < <(find "$source_dir" -type f \( -name '*.c' -o -name '*.cc' -o -name '*.cpp' -o -name '*.cxx' \) -print0)

compile_source() {
    local source="$1"
    local object="$2"
    case "$source" in
        *.c)
            gcc -std="$c_standard" "${compiler_flags[@]}" -I"$source_dir" -I"$include_dir" "${extra_includes[@]}" -iquote "$relative_include_dir" -MMD -MP -c "$source" -o "$object"
            ;;
        *)
            g++ -std="$cpp_standard" "${compiler_flags[@]}" -I"$source_dir" -I"$include_dir" "${extra_includes[@]}" -iquote "$relative_include_dir" -MMD -MP -c "$source" -o "$object"
            ;;
    esac
}

objects=()
running=0
for index in "${!sources[@]}"; do
    source="${sources[$index]}"
    relative_path="${source#"$source_dir"/}"
    object="$object_dir/${relative_path%.*}.o"
    mkdir -p "$(dirname "$object")"
    objects+=("$object")
    (compile_source "$source" "$object" > "$log_dir/$index.log" 2>&1; echo $? > "$log_dir/$index.status") &
    running=$((running + 1))
    if [ "$running" -ge "$compile_jobs" ]; then
        wait -n 2> /dev/null || wait
        running=$((running - 1))
    fi
done
wait

for index in "${!sources[@]}"; do
    cat "$log_dir/$index.log" >&2
    status="$(cat "$log_dir/$index.status" 2> /dev/null || echo 1)"
    if [ "$status" != "0" ]; then
        exit "$status"
    fi
done

rm -f "$archive"
ar rcs "$archive" "${objects[@]}"
