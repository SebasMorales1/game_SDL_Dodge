#include "game.h"
#include "../config.h"
#include "SDL3/SDL_timer.h"

void game_init(Game *game) {
    game->canvas.x = 0;
    game->canvas.y = 0;
    game->canvas.w = SCREEN_WIDTH;
    game->canvas.h = SCREEN_HEIGHT;

	game->performance.fps = 0;
	game->performance.dt = 0.0;

	float player_pos_x = SCREEN_WIDTH/2.0-12.5;
	float player_pos_y = SCREEN_HEIGHT/2.0-12.5;
	game->player.color = (ColorRGB) { 0, 230, 90, 255 };
	game->player.rect = (SDL_FRect) { player_pos_x, player_pos_y, 25, 25 };
}

void counter_fps(Game *game) {
	static Uint64 elapsed_time = 0;
	static int fps = 0;
	fps++;

	if (SDL_GetTicks() > elapsed_time + 1000) {
		game->performance.fps = fps;
		fps = 0;
		elapsed_time = SDL_GetTicks();
	}
}
