#include "sprite.h"

Rectangle getSpriteHitbox(Position pos) {
    Rectangle box = {
        (float)pos.x,
        (float)pos.y,
        (float)TILE_SIZE,
        (float)TILE_SIZE
    };
    return box;
}

bool isSpriteClicked(Position pos, Vector2 virtualMouse) {
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
        return CheckCollisionPointRec(virtualMouse, getSpriteHitbox(pos));
    }
    return false;
}

void drawSprite(const Sprite *s) {
    for (int fila = 0; fila < SPRITE_SIZE; fila++) {
        for (int col = 0; col < SPRITE_SIZE; col++) {
            if ((*s->pixels)[fila][col] == 1) {
                DrawRectangle(
                    s->pos.x + (col * PIXEL_SCALE),
                    s->pos.y + (fila * PIXEL_SCALE),
                    PIXEL_SCALE,
                    PIXEL_SCALE,
                    s->color
                );
            }
        }
    }
}