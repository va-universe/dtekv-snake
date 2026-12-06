/*
Author: Teo Vesterlund Gallet
Edited 2026-12-06
*/

#ifndef GRID_H
#define GRID_H

#include "globals.h"

extern GridCellType grid[GRID_HEIGHT][GRID_WIDTH];

void InitializeGrid(void);

int IsInsideGrid(Position pos);

Position GridToPixel(Position pos);

GridCellType GetGridType(Position pos);
void SetGridType(GridCellType gridType, Position pos);

void ClearGrid(void);

#endif