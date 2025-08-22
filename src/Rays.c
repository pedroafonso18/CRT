#include "../include/Rays.h"

void generate_rays(Circle circle, Ray rays[RAYS_NUMBER]) {

    for (int i = 0; i < RAYS_NUMBER; i++) {
        double angle = ((double)i / RAYS_NUMBER) * 2 * M_PI;
        Ray ray = { circle.x, circle.y, angle };
        rays[i] = ray;
    }
}

void FillRays(SDL_Surface* surface, Ray rays[RAYS_NUMBER], Uint32 color, Circle circle) {
    double radius_squared = pow(circle.radius, 2);
    for (int i = 0; i < RAYS_NUMBER; i++) {
        Ray ray = rays[i];
        int end_of_screen = 0;
        int object_hit = 0;
        double step = 1;
        double x_draw = ray.x_start;
        double y_draw = ray.y_start;
        while ( !end_of_screen && !object_hit) {
            x_draw += step*sin(ray.angle);
            y_draw += step*cos(ray.angle);

            SDL_Rect pixel = (SDL_Rect) {x_draw, y_draw, 1,1};
            SDL_FillRect(surface, &pixel, color);
            if (x_draw < 0 || x_draw > SCREEN_WIDTH) {
                end_of_screen = 1;
            }

            if (y_draw < 0 || y_draw > SCREEN_HEIGHT) {
                end_of_screen = 1;
            }

            double distance_squared = pow(x_draw-circle.x, 2) + pow(y_draw-circle.y, 2);
            if ( distance_squared < radius_squared) {
                object_hit = 1;
            }
        }
    }
}