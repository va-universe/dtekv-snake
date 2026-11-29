#include "grid.h"

// Check if a position is inside the grid 
int isInsideGrid(Position pos) {
    if (pos.x >= 0 && pos.x < GRID_WIDTH &&
        pos.y >= 0 && pos.y < GRID_HEIGHT) {
        return 1; // Inside the grid
    }
    return 0; // Outside the grid
}

// Convert grid position to pixel position
Position gridToPixel(Position pos) {
    Position pixelPos;

    pixelPos.x = pos.x * SQUARE_SIZE;
    pixelPos.y = pos.y * SQUARE_SIZE;

    return pixelPos;
}