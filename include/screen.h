#ifndef SCREEN_H
#define SCREEN_H

#include "raylib.h"

#define VIRTUAL_WIDTH  800
#define VIRTUAL_HEIGHT 360

typedef struct {
    float scale;
    int renderWidth;
    int renderHeight;
    int offsetX;
    int offsetY;
} ScreenViewport;

void updateScreenViewport(ScreenViewport *vp);
Vector2 getVirtualMouse(const ScreenViewport *vp);

#endif