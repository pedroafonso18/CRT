#ifndef RAYS_H
#define RAYS_H

#include "Common.h"
#include "Circle.h"

typedef struct {
    double x_start;
    double y_start;
    double angle;
} Ray;

void generate_rays(Circle circle, Ray rays[RAYS_NUMBER]);

void FillRays(SDL_Surface* surface, Ray rays[RAYS_NUMBER], Uint32 color, Circle circle);

#endif //RAYS_H
