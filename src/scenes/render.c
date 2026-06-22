#include "render.h"
#include <SDL3/SDL_pixels.h>
#include <SDL3/SDL_render.h>

void render(SDL_Renderer *renderer, Game *game)
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderClear(renderer);

    SDL_SetRenderDrawColor(renderer, 0, 0, 28, SDL_ALPHA_OPAQUE);
    SDL_RenderFillRect(renderer, &game->canvas);

    SDL_RenderPresent(renderer);
}
