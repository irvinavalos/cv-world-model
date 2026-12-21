#!/usr/bin/env bash

BUILD_DIR="build"

if [ ! -d "$BUILD_DIR" ]; then
    mkdir -p "$BUILD_DIR"
    echo "Created build directory..."
fi

g++ -std=c++23 -Wall -Wextra -Wpedantic -Iinclude src/main.cpp -o build/prog && ./build/prog
