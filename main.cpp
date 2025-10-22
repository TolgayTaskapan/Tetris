#include "raylib.h"
#include<string>
#include<iostream>
#include<cctype>
#include<set>
#include<vector>
#include<random>
using namespace std;



const int rows = 20;
const int columns = 10;


const int cell_size = 25; //25 pixels

vector<vector<Cell>> board(rows, vector<Cell>(columns));

const int board_width = columns * cell_size;
const int board_height = rows * cell_size;

int current_piece_row = 0;
int current_piece_column = columns / 2 - 2;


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
    vector<vector<vector<int>>> local_offsets;
    int rotation_index;
    Color tint;

    Tetromino_Shape(const Tetromino_Shape &x) {
        local_offsets = x.local_offsets;
        rotation_index = x.rotation_index;
        tint = x.tint;
    }

    Tetromino_Shape(const vector<vector<vector<int>>> &y, const int &z, const Color &c) {
        local_offsets = y;
        rotation_index = z;
        tint = c;
    }


};

vector<Tetromino_Shape> shapes(7);

void Create_Shapes(vector<Tetromino_Shape> &shp) {
    vector<vector<vector<int>>> O_offsets = {{{0,1,1,0}, {0,1,1,0}, {0,0,0,0}, {0,0,0,0}}, {{0,1,1,0}, {0,1,1,0}, {0,0,0,0}, {0,0,0,0}}, 
    {{0,1,1,0}, {0,1,1,0}, {0,0,0,0}, {0,0,0,0}}, {{0,1,1,0}, {0,1,1,0}, {0,0,0,0}, {0,0,0,0}}};

    shp[0] = Tetromino_Shape(O_offsets, 0, YELLOW);

    vector<vector<vector<int>>> I_offsets = {{{0,0,0,0}, {1,1,1,1}, {0,0,0,0}, {0,0,0,0}}, {{0,0,0,0}, {0,0,1,0}, {0,0,1,0}, {0,0,1,0}}, 
    {{0,0,0,0}, {1,1,1,1}, {0,0,0,0}, {0,0,0,0}}, {{0,0,1,0}, {0,0,1,0}, {0,0,1,0}, {0,0,1,0}}};

    shp[1] = Tetromino_Shape(I_offsets, 0, SKYBLUE);

    vector<vector<vector<int>>> T_offsets = {{{0,0,0,0}, {0,1,1,1}, {0,0,1,0}, {0,0,0,0}}, {{0,0,0,0}, {0,0,0,1}, {0,0,1,1}, {0,0,0,1}},
    {{0,0,0,0}, {0,0,0,0}, {0,0,1,0}, {0,1,1,1}}, {{0,0,0,0}, {0,1,0,0}, {0,1,1,0}, {0,1,0,0}}};

    shp[2] = Tetromino_Shape(T_offsets, 0, PURPLE);

    vector<vector<vector<int>>> J_offsets = {{{0,0,0,0}, {0,0,1,0}, {0,0,1,0}, {0,1,1,0}}, {{0,0,0,0}, {0,1,0,0}, {1,1,1,0}, {0,0,0,0}},
    {{0,0,0,0}, {0,1,1,0}, {0,1,0,0}, {0,1,0,0}}, {{0,0,0,0}, {0,0,0,0}, {0,1,1,1}, {0,0,0,1}}};

    shp[3] = Tetromino_Shape(J_offsets, 0, DARKBLUE);

    vector<vector<vector<int>>> L_offsets = {{{0,0,0,0}, {0,1,0,0}, {0,1,0,0}, {0,1,1,0}}, {{0,0,0,0}, {0,0,0,0}, {1,1,1,0}, {0,1,0,0}},
    {{0,0,0,0}, {1,1,0,0}, {0,1,0,0}, {0,1,0,0}}, {{0,0,0,0}, {0,0,0,0}, {0,1,1,1}, {0,0,0,1}}};

    shp[4] = Tetromino_Shape(L_offsets, 0, ORANGE);

    vector<vector<vector<int>>> S_offsets = {{{0,0,0,0}, {0,0,1,1}, {0,1,1,0}, {0,0,0,0}}, {{0,0,0,0}, {0,1,0,0}, {0,1,1,0}, {0,0,1,0}},
    {{0,0,0,0}, {0,1,1,0}, {1,1,0,0}, {0,0,0,0}}, {{0,0,0,0}, {0,1,0,0}, {0,1,1,0}, {0,0,1,0}}};

    shp[5] = Tetromino_Shape(S_offsets, 0, GREEN);

    vector<vector<vector<int>>> Z_offsets = {{{0,0,0,0}, {0,1,1,0}, {0,0,1,1}, {0,0,0,0}}, {{0,0,0,0}, {0,0,1,0}, {0,1,1,0}, {0,1,0,0}},
    {{0,0,0,0}, {1,1,0,0}, {0,1,1,0}, {0,0,0,0}}, {{0,0,0,0}, {0,0,1,0}, {0,1,1,0}, {0,1,0,0}}};

    shp[6] = Tetromino_Shape(Z_offsets, 0, RED);
}


Tetromino_Shape Random_Shape(const vector<Tetromino_Shape> &shps) {
    int random_index = rand() % shps.size();

    return shps[random_index];
}

void Draw_Shape(const Tetromino_Shape &piece, int curr_row, int curr_col) {
    auto& grid = piece.local_offsets[piece.rotation_index];

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(grid[i][j] == 1) {
                int board_r = curr_row + i;
                int board_c = curr_col + j;
                if(board_r >= 0 && board_r < rows && board_c >= 0 && board_c < columns) {
                    Vector2 pos = board[board_r][board_c];
                    DrawRectangle(pos.x, pos.y, cell_size, cell_size, piece.tint);
                }
            }
        }
    }
}


int main() {

    InitWindow(800, 600, "C++ Tetris");
    SetTargetFPS(GetMonitorRefreshRate(0));

    const int window_width = GetScreenWidth();
    const int window_height = GetScreenHeight();

    const int offset_x = (GetScreenWidth() - board_width) / 2; // dynamically allocate margins based on board
    const int offset_y = (GetScreenHeight() - board_height) / 2;

    for(int i = 0; i < board.size(); i++) {
        for(int j = 0; j < board[i].size(); j++) {
            board[i][j] = Cell(Vector2{static_cast<float>(offset_x + j * cell_size), static_cast<float>(offset_y + i * cell_size)}, cell_size);
        }
    }

    Create_Shapes(shapes);

    while(!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            for(int i = 0; i < board.size(); i++) {
                for(int j = 0; j < board[i].size(); j++) {
                    DrawRectangleLines(board[i][j].origin.x, board[i][j].origin.y, board[i][j].size, board[i][j].size, WHITE);
                }    
            }

            Draw_Shape(Random_Shape(shapes), current_piece_row, current_piece_column);

            
            
        EndDrawing();
    }
    CloseWindow();
    return 0;
}