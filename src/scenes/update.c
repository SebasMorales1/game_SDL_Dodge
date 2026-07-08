#include "update.h"
#include "SDL3/SDL_stdinc.h"
#include "SDL3/SDL_log.h"

static const Uint8 PLAYER_SPEED = 100;

void update(Game *game) {
	float dt = game->performance.dt/1000.0f;

	if (game->input.move_up)
		game->player.rect.y -= PLAYER_SPEED * dt;
	if (game->input.move_down)
		game->player.rect.y += PLAYER_SPEED * dt;

	if (game->input.move_left)
		game->player.rect.x -= PLAYER_SPEED * dt;
	if (game->input.move_right)
		game->player.rect.x += PLAYER_SPEED * dt;
}
