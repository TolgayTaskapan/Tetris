#include "raylib.h"

int main() {

    const int rows = 20;
    const int columns = 10;
    const int cells = 30;

    const int board_width = columns * cells;
    const int board_height = rows * cells;

    const int window_width = GetScreenWidth();


    InitWindow(800, 600, "C++ Tetris");
    SetTargetFPS(GetMonitorRefreshRate(0));

    while(!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("My future tetris game!", 200, 200, 20, BLACK);
            DrawRectangle(600, 400, 100, 50, GRAY);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}