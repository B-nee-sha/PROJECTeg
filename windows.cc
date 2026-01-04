#include<SDL2/SDL.h>
#define SDL_MAIN_HANDLED
#include<iostream>
int main(int argc,char* argv[])
{
    SDL_Window* window=NULL;
    SDL_Renderer* renderer=NULL;
    SDL_Init(SDL_INIT_VIDEO);
    SDL_CreateWindowAndRenderer(800,600,0,&window,&renderer);
    SDL_Delay(6000);
    return 0;
}