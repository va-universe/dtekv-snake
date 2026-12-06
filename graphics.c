/*
Author: Vigor Andersson
Edited 2026-12-06
*/

#include "globals.h"
#include "grid.h"
#include "graphics.h"

void UpdateGraphics(volatile char *VGA) {

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            Position pos;
            pos.x = x;
            pos.y = y;

            GridCellType gridType = GetGridType(pos);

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

            Position pixelPos = GridToPixel(pos);
            if (gridType == APPLE) {
                DrawTileWithOutline(VGA, pixelPos.x, pixelPos.y, RED, color);
            }
            else {
                DrawTile(VGA, pixelPos.x, pixelPos.y, color);
            }
        }
    }

}

void DrawMainScreen(volatile char *VGA) {

    GridCellType mainGrid[GRID_HEIGHT][GRID_WIDTH];

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {
            mainGrid[y][x] = EMPTY;
        }
    }

    mainGrid[2][5] = SNAKE;
    mainGrid[2][6] = SNAKE;
    mainGrid[2][7] = SNAKE;
    mainGrid[2][8] = SNAKE;
    mainGrid[2][9] = SNAKE;
    mainGrid[2][10] = SNAKE;

    mainGrid[3][5] = SNAKE;
    mainGrid[4][5] = SNAKE;

    mainGrid[5][5] = SNAKE;
    mainGrid[5][6] = SNAKE;
    mainGrid[5][7] = SNAKE;
    mainGrid[5][8] = SNAKE;
    mainGrid[5][9] = SNAKE;
    mainGrid[5][10] = SNAKE;

    mainGrid[6][10] = SNAKE;
    mainGrid[7][10] = SNAKE;
    mainGrid[8][10] = SNAKE;

    mainGrid[9][5] = APPLE;

    mainGrid[9][7] = HEAD;
    mainGrid[9][8] = SNAKE;
    mainGrid[9][9] = SNAKE;
    mainGrid[9][10] = SNAKE;

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            Position pos;
            pos.x = x;
            pos.y = y;

            GridCellType gridType = mainGrid[y][x];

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

            Position pixelPos = GridToPixel(pos);
            if (gridType == APPLE) {
                DrawTileWithOutline(VGA, pixelPos.x, pixelPos.y, RED, color);
            }
            else {
                DrawTile(VGA, pixelPos.x, pixelPos.y, color);
            }
        }
    }
}

void DrawTile(volatile char *VGA, int x, int y, int color) {
    for (int i = 0; i < SQUARE_SIZE; i++) {
        for (int j = 0; j < SQUARE_SIZE; j++) {
            VGA[(y+i) * 320 + (x+j)] = color;
        }
    }
}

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