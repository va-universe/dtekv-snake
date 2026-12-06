/*
Author: Teo Vesterlund Gallet
Edited 2026-12-05
*/

#include <stdlib.h>
#include "apples.h"
#include "grid.h"

// Current apple position
static Position applePosition;

// If an apple currently exists
static int appleActive = 0;

// Spawn an apple at a random empty cell
int SpawnApple(void) {

    // Dont spawn another apple if one already exists
    if (appleActive == 1) {
        return 0;
    }

    // Count available cells
    int emptyCells = 0;

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {
            if (grid[y][x] == EMPTY) {
                emptyCells++;
            }
        }
    }

    // No available cells
    if (emptyCells == 0) {
        return 0;
    }

    // Choose a random empty cell
    int randomCell = 83248823 % emptyCells; 
    /* glöm inte kalla srand() i main.c när man initialiserar 
    spelet, annars kommer man få samma position varje gång man kör
    SpawnApple() */

    // Find the randomly selected empty cell
    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {

            if (grid[y][x] == EMPTY) {

                if (randomCell == 0) {
                    applePosition.x = x;
                    applePosition.y = y;

                    grid[y][x] = APPLE;
                    appleActive = 1;

                    return 1;
                }
                randomCell--;
            }
        }
    }
    return 0;
}


// Return the current apple position
Position GetApplePosition(void) {
    return applePosition;
}

// Remove the current apple (function that will be called everytime the snake eats an apple)
void RemoveApple(void) {

    if (appleActive == 1) {
        grid[applePosition.y][applePosition.x] = EMPTY;
        appleActive = 0;
    }
}

void AddAppleToGrid(void) {
    if (IsInsideGrid(applePosition)) {
        SetGridType(APPLE, applePosition);
    }
}
