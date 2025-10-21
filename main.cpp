#include "raylib.h"
#include<string>
#include<iostream>
#include<cctype>
#include<set>
#include<vector>
using namespace std;



const int rows = 20;
const int columns = 10;


const int cell_size = 25; //25 pixels for now



struct Cell {
    Vector2 origin;
    int size;

    Cell() {
        size = 0;
        origin = Vector2{};
    }

    Cell(const int &x) {
        size = x;
    }

    Cell(const Cell &x) {
        size = x.size;
        origin = x.origin;
    }

    Cell(const Vector2 &x, const int &y) {
        size = y;
        origin = x;
    }
};

struct Tetromino_Shape {
    Vector2 origin;
    vector<vector<int>> local_offsets;
    int rotation_index;
    Color tint;
};

Vector2 board_pos = Vector2{};
vector<vector<Cell>> board(rows, vector<Cell>(columns));

int main() {

    InitWindow(800, 600, "C++ Tetris");
    SetTargetFPS(GetMonitorRefreshRate(0));

    const int window_width = GetScreenWidth();
    const int window_height = GetScreenHeight();

    const int board_width = columns * cell_size;
    const int board_height = rows * cell_size;

    const int offset_x = (GetScreenWidth() - board_width) / 2; // dynamically allocate margins based on board
    const int offset_y = (GetScreenHeight() - board_height) / 2;

    for(int i = 0; i < board.size(); i++) {
        for(int j = 0; j < board[i].size(); j++) {
            board[i][j] = Cell(Vector2{static_cast<float>(offset_x + j * cell_size), static_cast<float>(offset_y + i * cell_size)}, cell_size);
        }
    }

    while(!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            for(int i = 0; i < board.size(); i++) {
                for(int j = 0; j < board[i].size(); j++) {
                    DrawRectangleLines(board[i][j].origin.x, board[i][j].origin.y, board[i][j].size, board[i][j].size, WHITE);
                }    
            }
            
        EndDrawing();
    }
    CloseWindow();
    return 0;
}