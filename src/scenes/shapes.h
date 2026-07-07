#ifndef SHAPES_H
#define SHAPES_H

#include "SDL3/SDL_stdinc.h"
#include "SDL3/SDL_rect.h"
#include "SDL3/SDL_render.h"

typedef struct {
	Uint8 r, g, b;
	Uint8 a;
} ColorRGB;

typedef struct {
	ColorRGB color;
	SDL_FRect rect;
} Rect;

void render_rect(SDL_Renderer *renderer, Rect *rect);

#endif
