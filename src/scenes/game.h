#ifndef GAME_H
#define GAME_H

#include "SDL3/SDL_rect.h"
#include "SDL3/SDL_stdinc.h"
#include "shapes.h"
#include <stdbool.h>

typedef struct {
	Uint16 fps;
	float dt;
} Performance;

typedef struct {
	bool move_up;
	bool move_down;
	bool move_left;
	bool move_right;
} Input;

typedef struct {
    SDL_FRect canvas;
	Performance performance;
	Rect player;
	Input input;
} Game;

void game_init(Game *game);
void counter_fps(Game *game);

#endif // !GAME_H
