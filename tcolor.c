#include "tcolor.h"

int tcolor_seq(int color, int plane, int intensity) {
    return color + plane + intensity;
}

int tcolor_file(FILE* f, int color, int plane, int intensity) {
    return fprintf(f, "\x1b[%im", tcolor_seq(color, plane, intensity));
}
