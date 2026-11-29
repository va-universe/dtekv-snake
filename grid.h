#ifndef GRID_H
#define GRID_H

#include "globals.h"

void initGrid(void);

int isInsideGrid(Position pos);

Position gridToPixel(Position pos);

#endif