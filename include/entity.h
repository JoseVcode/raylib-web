#ifndef ENTITY_H
#define ENTITY_H

#include <stdbool.h>
#include "raylib.h"
#include "sprite.h"

typedef struct {
    int x;
    int y;
} Position;

typedef struct {
    Position pos;
    Sprite sprite;
} Entity;

Rectangle getEntityHitbox(const Entity *e);
bool isEntityClicked(const Entity *e, Vector2 virtualMouse);
void drawEntity(const Entity *e);

#endif