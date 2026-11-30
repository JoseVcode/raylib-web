#include "sprite.h"

void drawSprite(const Sprite *s, int x, int y) {
    for (int fila = 0; fila < SPRITE_SIZE; fila++) {
        for (int col = 0; col < SPRITE_SIZE; col++) {
            if ((*s->pixels)[fila][col] == 1) {
                DrawRectangle(
                    x + (col * PIXEL_SCALE),
                    y + (fila * PIXEL_SCALE),
                    PIXEL_SCALE,
                    PIXEL_SCALE,
                    s->color
                );
            }
        }
    }
}