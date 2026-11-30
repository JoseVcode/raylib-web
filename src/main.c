#include "raylib.h"
#include "sprite.h"
#include "dog.h"

#define VIRTUAL_WIDTH  800
#define VIRTUAL_HEIGHT 360

int main(void) {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE | FLAG_VSYNC_HINT);
    InitWindow(VIRTUAL_WIDTH, VIRTUAL_HEIGHT, "DogPet");
    SetTargetFPS(60);

    RenderTexture2D target = LoadRenderTexture(VIRTUAL_WIDTH, VIRTUAL_HEIGHT);
    SetTextureFilter(target.texture, TEXTURE_FILTER_POINT);

    Color fondoLCD = { 155, 188, 15, 255 };
    Color pixelLCD = { 15, 56, 15, 255 };

    int posDogX = (VIRTUAL_WIDTH - TILE_SIZE) / 2;
    int posDogY = (VIRTUAL_HEIGHT - TILE_SIZE) / 2;

    Dog perro;
    initDog(&perro, posDogX, posDogY, pixelLCD);

    while (!WindowShouldClose()) {
        float scaleX = (float)GetScreenWidth() / VIRTUAL_WIDTH;
        float scaleY = (float)GetScreenHeight() / VIRTUAL_HEIGHT;
        float scale = (scaleX < scaleY) ? scaleX : scaleY;

        int renderWidth  = (int)(VIRTUAL_WIDTH * scale);
        int renderHeight = (int)(VIRTUAL_HEIGHT * scale);
        int offsetX = (GetScreenWidth() - renderWidth) / 2;
        int offsetY = (GetScreenHeight() - renderHeight) / 2;

        Vector2 rawMouse = GetMousePosition();
        Vector2 virtualMouse = {
            (rawMouse.x - offsetX) / scale,
            (rawMouse.y - offsetY) / scale
        };

        if(isSpriteClicked(perro.sprite.pos, virtualMouse)) {
            perro.sprite.pos.x += 10;
        }

        BeginTextureMode(target);
            ClearBackground(fondoLCD);
            drawSprite(&perro.sprite);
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