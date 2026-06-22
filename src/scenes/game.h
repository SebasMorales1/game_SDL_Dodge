#ifndef GAME_H
#define GAME_H

#include <SDL3/SDL_rect.h>
typedef struct  {
    SDL_FRect canvas;
} Game;

void game_init(Game *game);

#endif // !GAME_H
