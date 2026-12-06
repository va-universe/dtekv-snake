/*
Author: Teo Vesterlund Gallet
Edited 2026-12-06

Clear, set and get functions added by Vigor Andersson
*/

#include "grid.h"

// The grid, (grid[y][x])
GridCellType grid[GRID_HEIGHT][GRID_WIDTH];

//Initialise every cell as EMPTY cell type
void InitializeGrid(void) {
    ClearGrid();
}

// Check if a position is inside the grid 
int IsInsideGrid(Position pos) {
    if (pos.x >= 0 && pos.x < GRID_WIDTH &&
        pos.y >= 0 && pos.y < GRID_HEIGHT) {
        return 1; // Inside the grid
    }
    return 0; // Outside the grid
}

// Convert grid position to pixel position
Position GridToPixel(Position pos) {
    Position pixelPos;

    pixelPos.x = pos.x * SQUARE_SIZE;
    pixelPos.y = pos.y * SQUARE_SIZE;

    return pixelPos;
}

//Return the grid type at that position in the grid
GridCellType GetGridType(Position pos) {
    return grid[pos.y][pos.x];
}

//Set the grid type in the grid at the position
void SetGridType(GridCellType gridType, Position pos) {
    grid[pos.y][pos.x] = gridType;
}

//Set all grid positions to EMPTY
void ClearGrid(void) {
    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {
            grid[y][x] = EMPTY;
        }
    }
}