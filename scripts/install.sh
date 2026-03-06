#!/bin/sh

set -e

check_compiler() {
    if command -v gcc > /dev/null 2>&1; then
        echo "gcc"
        return
    fi
    if command -v clang > /dev/null 2>&1; then
        echo "clang"
        return
    fi
    echo ""
}

main() {
    compiler=$(check_compiler)

    if [ -z "$compiler" ]; then
        echo "error: no C compiler found, install gcc or clang first"
        exit 1
    fi

    echo "using $compiler"

    $compiler -Wall -Wextra -O2 src/main.c -o fast-apache

    sudo mv fast-apache /usr/local/bin/fast-apache

    echo "fast-apache installed"
}

main