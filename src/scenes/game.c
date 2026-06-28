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
