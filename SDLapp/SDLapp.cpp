// SDLapp.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <SDL3/SDL.h>

int main()
{
    bool call_sdl = SDL_Init(SDL_INIT_VIDEO);
    std::cout << call_sdl;
}
