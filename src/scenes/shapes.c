#include "shapes.h"

void render_rect(SDL_Renderer *renderer, Rect *rect) {
	SDL_SetRenderDrawColor(
		renderer,
		rect->color.r, 
		rect->color.g, 
		rect->color.b,
		rect->color.a
	);
	SDL_RenderFillRect(renderer, &rect->rect);
}
