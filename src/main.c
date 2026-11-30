#include "raylib.h"
#include "sprite.h"
#include "dog.h"
#include <math.h>

#define VIRTUAL_WIDTH  640
#define VIRTUAL_HEIGHT 360

int main(void) {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE | FLAG_VSYNC_HINT);
    InitWindow(VIRTUAL_WIDTH, VIRTUAL_HEIGHT, "DogPet");
    SetTargetFPS(60);

    RenderTexture2D target = LoadRenderTexture(VIRTUAL_WIDTH, VIRTUAL_HEIGHT);
    SetTextureFilter(target.texture, TEXTURE_FILTER_POINT);

    Color fondoLCD = { 155, 188, 15, 255 };
    Color pixelLCD = { 15, 56, 15, 255 };

    int escala = 4;
    int posX = (VIRTUAL_WIDTH - (16 * escala)) / 2;
    int posY = (VIRTUAL_HEIGHT - (16 * escala)) / 2;

    Dog perro;
    initDog(&perro, posX, posY, escala, pixelLCD);

    while (!WindowShouldClose()) {
        float scaleX = (float)GetScreenWidth() / VIRTUAL_WIDTH;
        float scaleY = (float)GetScreenHeight() / VIRTUAL_HEIGHT;
        float scale = fminf(scaleX, scaleY);

        int renderWidth  = (int)(VIRTUAL_WIDTH * scale);
        int renderHeight = (int)(VIRTUAL_HEIGHT * scale);
        int offsetX = (GetScreenWidth() - renderWidth) / 2;
        int offsetY = (GetScreenHeight() - renderHeight) / 2;

        BeginTextureMode(target);
            ClearBackground(fondoLCD);
            drawSprite(perro.sprite, perro.x, perro.y, perro.scale, perro.color);
        EndTextureMode();

        BeginDrawing();
            ClearBackground(BLACK);

            Rectangle sourceRec = { 0.0f, 0.0f, (float)VIRTUAL_WIDTH, (float)-VIRTUAL_HEIGHT };
            Rectangle destRec   = { (float)offsetX, (float)offsetY, (float)renderWidth, (float)renderHeight };

            DrawTexturePro(target.texture, sourceRec, destRec, (Vector2){ 0, 0 }, 0.0f, WHITE);
        EndDrawing();
    }

    UnloadRenderTexture(target);
    CloseWindow();
    return 0;
}