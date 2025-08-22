#ifndef CIRCLE_H
#define CIRCLE_H

#include <SDL2/SDL.h>

typedef struct {
    double x;
    double y;
    double radius;
} Circle;

void FillCircle(SDL_Surface* surface, Circle circle, Uint32 color);

#endif //CIRCLE_H
