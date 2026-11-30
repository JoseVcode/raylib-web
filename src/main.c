#include "raylib.h"
#include "screen.h"
#include "dog.h"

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

    ScreenViewport viewport = { 0 };

    while (!WindowShouldClose()) {
        updateScreenViewport(&viewport);
        Vector2 virtualMouse = getVirtualMouse(&viewport);

        if (isEntityClicked(&perro.entity, virtualMouse)) {
            perro.entity.pos.x += 10;
        }

        BeginTextureMode(target);
            ClearBackground(fondoLCD);
            drawEntity(&perro.entity);
        EndTextureMode();

        BeginDrawing();
            ClearBackground(BLACK);

            Rectangle sourceRec = { 0.0f, 0.0f, (float)VIRTUAL_WIDTH, (float)-VIRTUAL_HEIGHT };
            Rectangle destRec   = {
                (float)viewport.offsetX,
                (float)viewport.offsetY,
                (float)viewport.renderWidth,
                (float)viewport.renderHeight
            };

            DrawTexturePro(target.texture, sourceRec, destRec, (Vector2){ 0, 0 }, 0.0f, WHITE);
        EndDrawing();
    }

    UnloadRenderTexture(target);
    CloseWindow();
    return 0;
}