#!/usr/bin/env bash

set -e

BUILD_DIR="build"
CXXFLAGS=(-std=c++23 -Wall -Wextra -Wpedantic -Iinclude)

if [ ! -d "$BUILD_DIR" ]; then
    mkdir -p "$BUILD_DIR"
    echo "Created build directory..."
fi

case "$1" in
    test)
        g++ "${CXXFLAGS[@]}" tests/*.cpp -o "$BUILD_DIR/tests"
        TESTS="./$BUILD_DIR/tests"
        failed=0

        # One line per TEST_SUITE; doctest prints details only on failure (-m)
        while IFS= read -r suite; do
            count=$("$TESTS" -c -ts="$suite" -nv | grep -oE '[0-9]+$')
            if "$TESTS" -ts="$suite" -m; then
                echo "✓ $suite: $count/$count passed"
            else
                echo "✗ $suite: FAILED"
                failed=1
            fi
        done < <("$TESTS" -lts -nv | grep -vE '^(=|\[doctest\])')

        exit "$failed"
        ;;
    *)
        g++ "${CXXFLAGS[@]}" src/*.cpp -o "$BUILD_DIR/prog"
        "./$BUILD_DIR/prog"
        ;;
esac
