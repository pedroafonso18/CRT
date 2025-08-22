#include "../include/Circle.h"
#include <math.h>

void FillCircle(SDL_Surface* surface, Circle circle, Uint32 color) {
    double radius_sqr = pow(circle.radius, 2);
    for (double x=circle.x-circle.radius; x <= circle.x+circle.radius; x++) {
        for (double y=circle.y-circle.radius; y <= circle.y+circle.radius; y++) {
            double distance_sqr = pow(x-circle.x, 2) + pow(y-circle.y, 2);
            if (distance_sqr < radius_sqr) {
                SDL_Rect pixel = (SDL_Rect){x,y,1,1};
                SDL_FillRect(surface, &pixel, color);
            }
        }
    }
}
