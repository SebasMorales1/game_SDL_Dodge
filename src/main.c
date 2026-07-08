#define SDL_MAIN_USE_CALLBACKS 1  /* use the callbacks instead of main() */
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include "config.h"
#include "scenes/game.h"
#include "scenes/render.h"
#include "scenes/update.h"
#include <stdio.h>
#include <string.h>

/* We will use this renderer to draw into this window every frame. */
static SDL_Window *window = NULL;
static SDL_Renderer *renderer = NULL;
static Game game;
char title[50]; 
Uint64 last_tick_time;

/* This function runs once at startup. */
SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[])
{
    SDL_SetAppMetadata("Dodge Game", "1.0", "com.Dodge-Game");

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("Couldn't initialize SDL: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    if (!SDL_CreateWindowAndRenderer("Dodge Game", SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_RESIZABLE, &window, &renderer)) {
        SDL_Log("Couldn't create window/renderer: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }
    SDL_SetRenderLogicalPresentation(renderer, 640, 480, SDL_LOGICAL_PRESENTATION_LETTERBOX);
    game_init(&game);
	last_tick_time = SDL_GetTicks();

    return SDL_APP_CONTINUE;  /* carry on with the program! */
}

/* This function runs when a new event (mouse input, keypresses, etc) occurs. */
SDL_AppResult SDL_AppEvent(void *appstate, SDL_Event *event)
{
    if (event->type == SDL_EVENT_QUIT) {
        return SDL_APP_SUCCESS;  /* end the program, reporting success to the OS. */
    }
	
	switch (event->type) {
		case SDL_EVENT_QUIT:
			return SDL_APP_SUCCESS;
		break;

		case SDL_EVENT_KEY_DOWN:
			if (event->key.key == SDLK_W)
				game.input.move_up = true;
			if (event->key.key == SDLK_S)
				game.input.move_down = true;

			if (event->key.key == SDLK_D)
				game.input.move_right = true;
			if (event->key.key == SDLK_A)
				game.input.move_left = true;
		break;

		case SDL_EVENT_KEY_UP:
			if (event->key.key == SDLK_W)
				game.input.move_up = false;
			if (event->key.key == SDLK_S)
				game.input.move_down = false;

			if (event->key.key == SDLK_D)
				game.input.move_right = false;
			if (event->key.key == SDLK_A)
				game.input.move_left = false;
		break;
	}

    return SDL_APP_CONTINUE;  /* carry on with the program! */
}

/* This function runs once per frame, and is the heart of the program. */
SDL_AppResult SDL_AppIterate(void *appstate)
{
	Uint64 new_time = SDL_GetTicks();

	update(&game);
	render(renderer, &game);

	Uint64 frame_time = SDL_GetTicks() - new_time;
	counter_fps(&game);

	sprintf(title, "Dodge game | FPS: %d", game.performance.fps); 

	SDL_SetWindowTitle(window, title);

	game.performance.dt = (float)new_time - (float)last_tick_time;
	last_tick_time = new_time;

	// time to sleep
	if (frame_time < FPS_LIMIT) {
		SDL_Delay((Uint32)(FPS_LIMIT - frame_time));
	}

    return SDL_APP_CONTINUE;  /* carry on with the program! */
}

/* This function runs once at shutdown. */
void SDL_AppQuit(void *appstate, SDL_AppResult result)
{
    /* SDL will clean up the window/renderer for us. */
}

