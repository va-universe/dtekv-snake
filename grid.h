#ifndef GRID_H
#define GRID_H

#include "globals.h"

extern GridCellType grid[GRID_HEIGHT][GRID_WIDTH];

void InitGrid(void);

int IsInsideGrid(Position pos);

Position GridToPixel(Position pos);

#endif