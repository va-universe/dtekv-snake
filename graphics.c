/*
Author: Vigor Andersson
Edited 2026-12-06
*/

#include "globals.h"
#include "grid.h"
#include "graphics.h"

//Update in game graphics
void UpdateGraphics(volatile char *VGA) {

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            Position pos;
            pos.x = x;
            pos.y = y;

            GridCellType gridType = GetGridType(pos);

            int color = GetColor(gridType, pos);
            DrawGameTile(VGA, pos, gridType, color);
        }
    }
}

//Draw menu/restart screen
void DrawMainScreen(volatile char *VGA) {

    GridCellType mainGrid[GRID_HEIGHT][GRID_WIDTH];

    //CREATE/DESIGN SCREEN DESIGN
    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {
            mainGrid[y][x] = EMPTY;
        }
    }

    for (int i = 5; i < 11; i++) {
        mainGrid[2][i] = SNAKE;
    }

    for (int i = 3; i < 5; i++) {
        mainGrid[i][5] = SNAKE;
    }

    for (int i = 5; i < 11; i++) {
        mainGrid[5][i] = SNAKE;
    }

    for (int i = 6; i < 9; i++) {
        mainGrid[i][10] = SNAKE;
    }

    mainGrid[9][5] = APPLE;
    mainGrid[9][7] = HEAD;

    for (int i = 8; i < 11; i++) {
        mainGrid[9][i] = SNAKE;
    }

    //DRAW SCREEN DESIGN
    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            Position pos;
            pos.x = x;
            pos.y = y;

            GridCellType gridType = mainGrid[y][x];

            int color = GetColor(gridType, pos);
            DrawGameTile(VGA, pos, gridType, color);
        }
    }
}

//Draw game tile
void DrawGameTile(volatile char *VGA, Position pos, GridCellType gridType, int color) {
    Position pixelPos = GridToPixel(pos);
    if (gridType == APPLE) {
        DrawTileWithOutline(VGA, pixelPos.x, pixelPos.y, RED, color);
    }
    else {
        DrawTile(VGA, pixelPos.x, pixelPos.y, color);
    }
}

//Get game tile color
int GetColor(GridCellType gridType, Position pos) {
    int color = WHITE;
    if (gridType == EMPTY || gridType == APPLE) {
        if ((pos.x + pos.y) % 2 == 0) {
            color = LIGHT_BROWN;
        }
        else {
            color = DARK_BROWN;
        }
    }
    else if (gridType == SNAKE) {
        color = GREEN;
    }
    else if (gridType == HEAD) {
        color = DARK_GREEN;
    }

    return color;
}

//Draw a square
void DrawTile(volatile char *VGA, int x, int y, int color) {
    for (int i = 0; i < SQUARE_SIZE; i++) {
        for (int j = 0; j < SQUARE_SIZE; j++) {
            VGA[(y+i) * 320 + (x+j)] = color;
        }
    }
}

//Draw a square with an outline/border
void DrawTileWithOutline(volatile char *VGA, int x, int y, int color, int outlineColor) {
    for (int i = 0; i < SQUARE_SIZE; i++) {
        for (int j = 0; j < SQUARE_SIZE; j++) {

            int currentColor = color;

            if (i < OUTLINE_SIZE || i >= SQUARE_SIZE - OUTLINE_SIZE || j < OUTLINE_SIZE || j >= SQUARE_SIZE - OUTLINE_SIZE) {
                currentColor = outlineColor;
            }

            VGA[(y+i) * 320 + (x+j)] = currentColor;
        }
    }
}