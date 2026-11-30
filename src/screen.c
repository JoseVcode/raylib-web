#include "screen.h"

void updateScreenViewport(ScreenViewport *vp) {
    float scaleX = (float)GetScreenWidth() / VIRTUAL_WIDTH;
    float scaleY = (float)GetScreenHeight() / VIRTUAL_HEIGHT;
    vp->scale = (scaleX < scaleY) ? scaleX : scaleY;

    vp->renderWidth  = (int)(VIRTUAL_WIDTH * vp->scale);
    vp->renderHeight = (int)(VIRTUAL_HEIGHT * vp->scale);
    vp->offsetX = (GetScreenWidth() - vp->renderWidth) / 2;
    vp->offsetY = (GetScreenHeight() - vp->renderHeight) / 2;
}

Vector2 getVirtualMouse(const ScreenViewport *vp) {
    Vector2 raw = GetMousePosition();
    Vector2 virtualMouse = {
        (raw.x - vp->offsetX) / vp->scale,
        (raw.y - vp->offsetY) / vp->scale
    };
    return virtualMouse;
}