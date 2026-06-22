#include "game.h"
#include "../config.h"

void game_init(Game *game) {
    game->canvas.x = 0;
    game->canvas.y = 0;
    game->canvas.w = SCREEN_WIDTH;
    game->canvas.h = SCREEN_HEIGHT;
}
