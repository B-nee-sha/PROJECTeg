int x = 0;

while (gameRunning)
{
    while (SDL_PollEvent(&event))
    {
        if (event.type == SDL_QUIT)
            gameRunning = 0;
    }

    x += 1; // update

    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);

    SDL_Rect box = { x, 200, 50, 50 };
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(renderer, &box);

    SDL_RenderPresent(renderer);
    SDL_Delay(16);
}
