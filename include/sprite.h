#ifndef SPRITE_H
#define SPRITE_H

#include <stdbool.h>
#include "raylib.h"

#define SPRITE_SIZE 16
#define PIXEL_SCALE 3
#define TILE_SIZE (SPRITE_SIZE * PIXEL_SCALE)

typedef int SpritePixels[SPRITE_SIZE][SPRITE_SIZE];

typedef struct {
    int x;
    int y;
} Position;

typedef struct {
    Position pos;
    Color color;
    const SpritePixels *pixels;
} Sprite;

Rectangle getSpriteHitbox(Position pos);
bool isSpriteClicked(Position pos, Vector2 virtualMouse);

void drawSprite(const Sprite *s);

#endif