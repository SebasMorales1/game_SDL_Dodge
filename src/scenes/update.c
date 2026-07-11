#include "update.h"
#include "shapes.h"
#include "../config.h"
#include "SDL3/SDL_log.h"

void update(Game *game) {
	float dt = game->performance.dt/1000.0f;
	Rect *player = &game->player;
	Vector2 player_vector = { 0, 0 };
	
	if (game->input.move_up) player_vector.y = -1;
	if (game->input.move_down) player_vector.y = 1;
	if (game->input.move_left) player_vector.x = -1;
	if (game->input.move_right) player_vector.x = 1;
	
	if (player_vector.x && player_vector.y) {
		move_player(player, player_vector, DIAGONAL_FACTOR * PLAYER_SPEED * dt);
	}
	else {
		move_player(player, player_vector, PLAYER_SPEED * dt);
	}
}

void move_player(Rect *player, Vector2 v, float velocity) {
	player->rect.x += v.x * velocity;
	player->rect.y += v.y * velocity;

	if (player->rect.x < 0) player->rect.x = 0;
	else if ((player->rect.x + player->rect.w) > SCREEN_WIDTH)
		player->rect.x = SCREEN_WIDTH - player->rect.w;

	if (player->rect.y < 0) player->rect.y = 0;
	else if ((player->rect.y + player->rect.h) > SCREEN_HEIGHT)
		player->rect.y = SCREEN_HEIGHT - player->rect.h;
}
