#ifndef C_RAYLIB_PROJECT_TYPES_H
#define C_RAYLIB_PROJECT_TYPES_H

#include "raylib.h"

typedef struct Sprite_ {
    Texture2D *texture;
    Vector2 pos, size;
    float rotation, scale;
    Color tint;
} Sprite;

#endif //C_RAYLIB_PROJECT_TYPES_H