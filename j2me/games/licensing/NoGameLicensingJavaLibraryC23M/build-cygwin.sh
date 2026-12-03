#!/usr/bin/env bash

# Compiles the C23 sources the C23 converter generated (Class.h and Class.c for each Java class) with Cygwin gcc.
# The headers are copied to <output>/include and the objects archived to <output>/lib/lib<artifactId>.a so dependent
# projects find them in this project's jar under META-INF/c23.
# Arguments: source_dir output_dir object_dir dependency_dir runtime_dir compiler "flags" artifactId fail_on_error
# The sources compile C23_COMPILE_JOBS (default 4) at a time; the messages print in source order and every failure is
# listed like the serial version.

set -uo pipefail

export PATH="/usr/local/bin:/usr/bin:/bin:$PATH"

source_dir="$(cygpath -u "$1")"
output_dir="$(cygpath -u "$2")"
object_dir="$(cygpath -u "$3")"
dependency_dir="$(cygpath -u "$4")"
runtime_dir="$(cygpath -u "$5")"
compiler="$6"
read -r -a compiler_flags <<< "$7"
# A Java subclass is a struct with its superclass first (base) so passing it where the superclass is wanted (Java upcast)
# is a C pointer conversion. GCC 14 makes that an error by default.
compiler_flags+=(-Wno-error=incompatible-pointer-types)
artifact="$8"
fail_on_error="${9:-true}"
jobs="${C23_COMPILE_JOBS:-4}"

if [ ! -d "$source_dir" ]; then
    echo "No C23 sources: $source_dir"
    exit 0
fi

rm -rf "$output_dir" "$object_dir"
mkdir -p "$output_dir/include" "$output_dir/lib" "$object_dir"

# Headers of this project for the dependent projects
(cd "$source_dir" && find . -type f -name '*.h' -print0 | xargs -0 -r cp --parents -t "$output_dir/include")

# One line per source: <kind> <source> <object> (kind p for a project source, r for a runtime source)
jobs_file="$object_dir/compile_jobs.txt"
: > "$jobs_file"
while IFS= read -r -d '' source; do
    relative_path="${source#"$source_dir"/}"
    printf 'p\t%s\t%s\n' "$source" "$object_dir/${relative_path%.c}.o" >> "$jobs_file"
done < <(find "$source_dir" -type f -name '*.c' -print0 | sort -z)
# The hand written runtime (allbinary_java.c and java/...) is compiled too so a project checks the runtime it uses.
# Its objects are not archived: the program links the runtime once. A runtime (same files, compiler and flags) that an
# earlier project of this machine compiled without an error is not compiled again (a marker in TMP).
temp_dir="${TMP:-/tmp}"
temp_dir="$(cygpath -u "$temp_dir" 2>/dev/null || echo /tmp)"
runtime_hash="$( (printf '%s\n' "$compiler ${compiler_flags[*]}"; find "$runtime_dir" -type f \( -name '*.c' -o -name '*.h' \) -print0 | sort -z | xargs -0 -r cat) | md5sum | cut -c1-32)"
runtime_marker="$temp_dir/c23-runtime-checked/$runtime_hash.ok"
if [ -f "$runtime_marker" ]; then
    echo "C23 runtime $runtime_hash already compiled without errors"
else
    while IFS= read -r -d '' source; do
        relative_path="${source#"$runtime_dir"/}"
        printf 'r\t%s\t%s\n' "$source" "$object_dir/runtime/${relative_path%.c}.o" >> "$jobs_file"
    done < <(find "$runtime_dir" -type f -name '*.c' -print0 | sort -z)
fi

# Compiles one job line: the include path of a project source has the project and its dependencies first
compile_one() {
    local kind="$1" source="$2" object="$3"
    mkdir -p "$(dirname "$object")"
    if [ "$kind" = p ]; then
        "$compiler" "${compiler_flags[@]}" -I"$source_dir" -I"$dependency_dir/include" -I"$runtime_dir" -c "$source" -o "$object" > "$object.log" 2>&1
    else
        "$compiler" "${compiler_flags[@]}" -I"$runtime_dir" -c "$source" -o "$object" > "$object.log" 2>&1
    fi
    echo $? > "$object.status"
}

running=0
while IFS=$'\t' read -r kind source object; do
    compile_one "$kind" "$source" "$object" &
    running=$((running + 1))
    if [ "$running" -ge "$jobs" ]; then
        wait -n
        running=$((running - 1))
    fi
done < "$jobs_file"
wait

objects=()
failures=()
runtime_failures=0
runtime_compiled=0
while IFS=$'\t' read -r kind source object; do
    [ -s "$object.log" ] && cat "$object.log" >&2
    [ "$kind" = r ] && runtime_compiled=$((runtime_compiled + 1))
    if [ "$(cat "$object.status" 2>/dev/null)" = "0" ]; then
        [ "$kind" = p ] && objects+=("$object")
    elif [ "$kind" = p ]; then
        failures+=("${source#"$source_dir"/}")
    else
        failures+=("runtime/${source#"$runtime_dir"/}")
        runtime_failures=$((runtime_failures + 1))
    fi
    rm -f "$object.log" "$object.status"
done < "$jobs_file"
if [ "$runtime_compiled" -gt 0 ] && [ "$runtime_failures" -eq 0 ]; then
    mkdir -p "$(dirname "$runtime_marker")" && touch "$runtime_marker"
fi

echo "C23 sources compiled: ${#objects[@]}"
if [ "${#objects[@]}" -gt 0 ]; then
    ar rcs "$output_dir/lib/lib$artifact.a" "${objects[@]}"
fi

if [ "${#failures[@]}" -gt 0 ]; then
    echo "C23 build failures: ${#failures[@]}" >&2
    printf '  %s\n' "${failures[@]}" >&2
    if [ "$fail_on_error" = "true" ]; then
        exit 1
    fi
fi
exit 0
