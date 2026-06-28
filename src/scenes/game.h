#ifndef GAME_H
#define GAME_H

#include "SDL3/SDL_rect.h"
#include "SDL3/SDL_stdinc.h"

typedef struct {
	Uint16 fps;
	float dt;
} Performance;

typedef struct {
    SDL_FRect canvas;
	Performance performance;
} Game;

void game_init(Game *game);
void counter_fps(Game *game);

#endif // !GAME_H
