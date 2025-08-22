cmake_minimum_required(VERSION 3.26)
project(CRT C)
set(CMAKE_C_STANDARD 17)

find_package(SDL2 CONFIG REQUIRED)

add_executable(CRT src/main.c
        include/Common.h
        include/Circle.h
        src/Circle.c
        include/Rays.h
        src/Rays.c
)

target_link_libraries(CRT PRIVATE SDL2::SDL2main SDL2::SDL2)
