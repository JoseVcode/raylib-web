#ifndef DOG_H
#define DOG_H

#include "raylib.h"
#include "sprite.h"

typedef struct {
    Sprite sprite;
    int hunger;
    int energy;
} Dog;

void initDog(Dog *d, int x, int y, Color color);

#endif