#ifndef DOG_H
#define DOG_H

#include "raylib.h"
#include "entity.h"

typedef struct {
    Entity entity;
    int hunger;
    int energy;
} Dog;

void initDog(Dog *d, int x, int y, Color color);

#endif