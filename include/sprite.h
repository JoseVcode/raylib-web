#ifndef SPRITE_H
#define SPRITE_H

#include "raylib.h"

#define SPRITE_SIZE 16
#define PIXEL_SCALE 3
#define TILE_SIZE (SPRITE_SIZE * PIXEL_SCALE)

typedef int SpritePixels[SPRITE_SIZE][SPRITE_SIZE];

typedef struct {
    int x;
    int y;
    Color color;
    const SpritePixels *pixels;
} Sprite;

void drawSprite(const Sprite *s);

#endif