#include "update.h"
#include "shapes.h"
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
	SDL_Log("%f\n", SDL_sqrtf(SDL_powf(v.x * velocity, 2.0f) + SDL_powf(v.y * velocity, 2.0f)));
	player->rect.x += v.x * velocity;
	player->rect.y += v.y * velocity;
}
