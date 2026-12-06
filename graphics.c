/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#include "globals.h"
#include "grid.h"

void UpdateGraphics(volatile char *VGA) {

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            Position pos;
            pos.x = x;
            pos.y = y;

            GridCellType gridType = GetGridType(pos);

            int color = BLACK;
            if (gridType == SNAKE) {
                color = GREEN;
            }
            else if (gridType == APPLE) {
                color = RED;
            }

            DrawTile(VGA, x, y, color);
        }
    }

}

void DrawTile(volatile char *VGA, int x, int y, int color) {
    for (int i = 0; i < 24; i++) {
        for (int j = 0; j < 24; j++) {
            VGA[(y+i) * 320 + (x+j)] = color;
        }
    }
}