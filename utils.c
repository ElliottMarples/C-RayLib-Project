#include "utils.h"

void DrawTextCentered(const char *text, const float posX, const float posY, const float fontSize, const Color color) {
    const Vector2 text_size = MeasureTextEx(GetFontDefault(), text, fontSize, DEFAULT_TEXT_SPACING);
    const auto pos = (Vector2){posX, posY};
    DrawTextEx(GetFontDefault(), text, GetCenteredPos(pos, text_size) , fontSize, DEFAULT_TEXT_SPACING, color);
}

Vector2 GetCenteredPos(const Vector2 pos, const Vector2 size) {
    return (Vector2){pos.x-(size.x/2), pos.y-(size.y/2)};
}

Vector2 GetCenteredPosS(const Vector2 pos, const Vector2 size, const float scale) {
    return (Vector2){pos.x-((size.x*scale)/2), pos.y-((size.y*scale)/2)};
}

Sprite CreateSprite(const Texture2D *texture, const Vector2 pos) {
    return (Sprite){texture, pos, (Vector2){texture->width, texture->height}, 0, 1, WHITE};
}

Sprite CreateSpriteEx(const Texture2D *texture, const Vector2 pos, const float rotation, const float scale, const Color tint) {
    return (Sprite){texture, pos, (Vector2){texture->width, texture->height}, rotation, scale, tint};
}

void DrawSprite(const Sprite *sprite) {
    DrawTextureEx(*sprite->texture, GetCenteredPosS(sprite->pos, sprite->size, sprite->scale), sprite->rotation, sprite->scale, sprite->tint);
}