#include "render.h"
#include <SDL3/SDL_pixels.h>

void render(SDL_Renderer *renderer, Game *game)
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderClear(renderer);

    SDL_SetRenderDrawColor(renderer, 0, 0, 28, SDL_ALPHA_OPAQUE);
    SDL_RenderFillRect(renderer, &game->canvas);

	render_rect(renderer, &game->player);

    SDL_RenderPresent(renderer);
}
