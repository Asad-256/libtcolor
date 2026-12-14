#ifndef TCOLOR_H
#define TCOLOR_H

#include <stdio.h>

#define FOREGROUND 30
#define BACKGROUND 40

#define BRIGHT 60
#define NORMAL 0
#define RESET 9
#define NONE 0

#define BLACK 0
#define RED 1
#define GREEN 2
#define YELLOW 3
#define BLUE 4
#define MAGENTA 5
#define CYAN 6
#define WHITE 7

extern int tcolor_seq(int color, int plane, int intensity);
extern int tcolor_file(FILE* f, int color, int plane, int intensity);

#define tcolor(color, plane, intensity)\
    tcolor_file(stdout, color, plane, intensity)

#endif
