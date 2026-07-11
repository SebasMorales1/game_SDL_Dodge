#ifndef UPDATE_H
#define UPDATE_H

#include "game.h"
#include "SDL3/SDL_stdinc.h"

#define PLAYER_SPEED 150
#define DIAGONAL_FACTOR 1.0f / SDL_sqrt(2)

typedef struct {
	Sint8 x, y;
} Vector2;

void move_player(Rect *player, Vector2 v, float velocity);
void update(Game *game);

#endif
