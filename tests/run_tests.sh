#!/usr/bin/env bash
# Compiles every solution as C++17 and runs its tests.
#   ./tests/run_tests.sh            run everything
#   CXX=clang++ JOBS=8 ./tests/run_tests.sh
set -u
cd "$(dirname "$0")/.."
export CXX="${CXX:-g++}"
export FLAGS="-std=c++17 -O2 -Wall -Wextra -Werror"
BUILD="$(mktemp -d)"
export BUILD
trap 'rm -rf "$BUILD"' EXIT

run_cases() {  # solutions that read stdin, compared with tests/cases/<id>/*.out
    local source="$1" id binary input count=0
    id="$(basename "$source")"; id="${id%%_*}"; binary="$BUILD/$id"
    $CXX $FLAGS "$source" -o "$binary" || { echo "FAIL $source (compile)"; return 1; }
    for input in tests/cases/"$id"/*.in; do
        [ -e "$input" ] || { echo "FAIL $source (no test cases)"; return 1; }
        if ! diff <(tr -s ' \r\n' '\n' < "${input%.in}.out") <("$binary" < "$input" | tr -s ' \r\n' '\n') > /dev/null; then
            echo "FAIL $source ($(basename "$input"))"; return 1
        fi
        count=$((count + 1))
    done
    echo "ok   $source ($count cases)"
}

run_unit() {  # LeetCode classes and algorithm headers, tested with CHECK()
    local source="$1" binary
    binary="$BUILD/unit_$(basename "$source" .cpp)"
    $CXX $FLAGS "$source" -o "$binary" || { echo "FAIL $source (compile)"; return 1; }
    "$binary" || { echo "FAIL $source"; return 1; }
    echo "ok   $source"
}
export -f run_cases run_unit

status=0
JOBS="${JOBS:-4}"
find Codeforces CSES -name '*.cpp' -print0 | xargs -0 -P "$JOBS" -I{} bash -c 'run_cases "$1"' _ {} || status=1
find tests/unit -name '*.cpp' -print0 | xargs -0 -P "$JOBS" -I{} bash -c 'run_unit "$1"' _ {} || status=1

[ "$status" -eq 0 ] && echo "All tests passed." || echo "Some tests failed."
exit "$status"
