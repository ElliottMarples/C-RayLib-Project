#ifndef C_RAYLIB_PROJECT_UTILS_H
#define C_RAYLIB_PROJECT_UTILS_H

#include "raylib.h"
#include "types.h"

#define DEFAULT_TEXT_SPACING 5

void DrawTextCentered(const char *text, float posX, float posY, float fontSize, Color color);
Vector2 GetCenteredPos(Vector2 pos, Vector2 size);
Vector2 GetCenteredPosS(Vector2 pos, Vector2 size, float scale);
Sprite CreateSprite(const Texture2D *texture, const Vector2 pos);
Sprite CreateSpriteEx(const Texture2D *texture, const Vector2 pos, const float rotation, const float scale, const Color tint);
void DrawSprite(const Sprite *sprite);

#endif //C_RAYLIB_PROJECT_UTILS_H