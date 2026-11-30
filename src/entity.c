#include "entity.h"

Rectangle getEntityHitbox(const Entity *e) {
    Rectangle box = {
        (float)e->pos.x,
        (float)e->pos.y,
        (float)TILE_SIZE,
        (float)TILE_SIZE
    };
    return box;
}

bool isEntityClicked(const Entity *e, Vector2 virtualMouse) {
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
        return CheckCollisionPointRec(virtualMouse, getEntityHitbox(e));
    }
    return false;
}

void drawEntity(const Entity *e) {
    drawSprite(&e->sprite, e->pos.x, e->pos.y);
}