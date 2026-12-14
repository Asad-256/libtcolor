#!/bin/sh
set -xe

case "${1-}" in
    clean)
        rm tcolor.o libtcolor.a libtcolor.so example
        exit 0
        ;;
esac

CC="${CC:-cc}"
CFLAGS="${CFLAGS:=-O2}"

$CC $CFLAGS -c tcolor.c -o tcolor.o
ar rcs libtcolor.a tcolor.o

$CC $CFLAGS -fPIC -shared tcolor.c -o libtcolor.so

$CC $CFLAGS example.c libtcolor.a -o example
