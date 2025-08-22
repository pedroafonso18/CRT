#include <stdio.h>
#include <SDL2/SDL.h>
#include "../include/Circle.h"
#include "../include/Common.h"
#include "../include/Rays.h"

int main(int argc, char* argv[]) {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        printf("SDL couldn't be initialized! SDL error: %s\n", SDL_GetError());
        return 0;
    }
    Ray rays[RAYS_NUMBER];


    SDL_Rect erase_rect = (SDL_Rect){0,0, SCREEN_WIDTH, SCREEN_HEIGHT};

    SDL_Window *window = SDL_CreateWindow("RayTracer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
    if (!window) {
        printf("Window couldn't be created! SDL error: %s", SDL_GetError());
    }

    SDL_Surface *surface = SDL_GetWindowSurface(window);

    Circle circle = {200,200,80};
    Circle shadow_circle = {700, 300, 140};
    generate_rays(circle, rays);

    int simulation_running = 1;
    SDL_Event event;
    while (simulation_running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                simulation_running = 0;
            }

            if (event.type == SDL_MOUSEMOTION && event.motion.state != 0) {
                circle.x = event.motion.x;
                circle.y = event.motion.y;
                generate_rays(circle, rays);

            }
        }
        SDL_FillRect(surface, &erase_rect, COLOR_BLACK);
        FillCircle(surface, circle, COLOR_WHITE);
        FillCircle(surface, shadow_circle, COLOR_WHITE);
        FillRays(surface, rays, COLOR_GRAY, shadow_circle);
        SDL_UpdateWindowSurface(window);
        SDL_Delay(10);
    }


    SDL_Delay(5000);

}