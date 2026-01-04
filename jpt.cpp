#include<iostream>
using namespace std;
#include<SDL2/SDL.h>
#define SDL_MAIN_HANDLED
bool run;
SDL_Event event;
int i=0;
int temp=0;
SDL_Window*window=NULL;
SDL_Renderer*renderer=NULL;

void input()
{
    
    SDL_PollEvent(&event);
}

void render(int x,int y,int w,int h)
{
    SDL_SetRenderDrawColor(renderer,0,0,0,255);
        SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer,255,255,255,255);
    SDL_Rect rect;
    rect.x=x;
    rect.y=y;
    rect.w=w;
    rect.h=h;
SDL_RenderFillRect(renderer,&rect);
SDL_RenderPresent(renderer);
}
void update(int &x,int &y,int &w,int &h)
{
    
     switch(event.type)
    {
        case SDL_QUIT:
        run=false;
        break;
        case SDL_KEYDOWN:
        switch(event.key.keysym.sym)
            {

                case SDLK_w:
            i++;
            if(i%2==0)
            {
            temp=w;
            w=temp;
            h=h;
            }
            if(i%2!=0)
                {
                    temp=w;
                    w=h;
                    h=temp;
                }
                    if(i==60)
                     {
                     y=200;
                     x=200;
                    i=0;
                     }
                      y=y-1;
                 break;
        
                     case SDLK_a:
            i++;
            if(i%2==0)
            {
            temp=w;
            w=temp;
            h=h;
            }
            if(i%2!=0)
                {
                    temp=w;
                    w=h;
                    h=temp;
                }
                    if(i==60)
                     {
                     x=200;
                     y=200;
                    i=0;
                     }
                      x=x-1;
                 break;
        
case SDLK_s:
            i++;
            if(i%2==0)
            {
            temp=w;
            w=temp;
            h=h;
            }
            if(i%2!=0)
                {
                    temp=w;
                    w=h;
                    h=temp;
                }
                    if(i==60)
                     {
                     x=200;
                     y=200;
                    i=0;
                     }
                      y=y+1;
                 break;
        

            case SDLK_d:
            i++;
            if(i%2==0)
            {
            temp=w;
            w=temp;
            h=h;
            }
            if(i%2!=0)
                {
                    temp=w;
                    w=h;
                    h=temp;
                }
                    if(i==60)
                     {
                     x=200;
                     y=200;
                    i=0;
                     }
                      x=x+1;
                 break;
        
        }
        default:
        break;
    }
    
}
int main(int argc,char* argv[])
{   
    int x=200,y=200,w=25,h=10;
    if(SDL_Init(SDL_INIT_EVERYTHING)==0)
    {
        window=SDL_CreateWindow("just made it",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,800,400,SDL_WINDOW_SHOWN);
        renderer=SDL_CreateRenderer(window,-1,0);
        run=true;
    }
    else{
        run=false;
    }
    while(run)
    {
        
        input();
        update(x,y,w,h);
        render(x,y,w,h);
        SDL_Delay(16);
    }
    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(renderer);
    SDL_Quit();
    return 0;
}