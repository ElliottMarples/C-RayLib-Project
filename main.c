#include "raylib.h"
#include "utils.h"
#include "types.h"

int main(void) {
    InitWindow(800, 450, "Hello World!");

    constexpr char text[] = "Hello World!";
    float font_size = 32;
    const Texture2D texture = LoadTexture("resources/frenando.png");
    const auto sprite = CreateSpriteEx(&texture, (Vector2){400, 112.5f}, 0, 1.5f, WHITE);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(WHITE);
            DrawSprite(&sprite);
            DrawTextCentered(text, 400, 225, font_size, BLACK);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}