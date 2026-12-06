/*
Main Author: Teo Vesterlund Gallet
Edited 2026-12-06

AddAppleToGrid() function added by Vigor Andersson
*/

#include "apples.h"
#include "grid.h"

// Current apple position
static Position applePosition;

// If an apple currently exists
static int appleActive = 0;

static unsigned int seed = 12345;

void SeedRandom(unsigned int s) {
    seed = s;
}

/*A Linear Congruential Generator, method for generating pseudo-random numbers, a and c are not random,
they are numerical recipes https://en.wikipedia.org/wiki/Linear_congruential_generator*/
static unsigned int NextRandom(void) {

    seed = seed * 1664525u + 1013904223u;
    return seed >> 16;

}

void ResetApple(void) {
    appleActive = 0;
}

// Spawn an apple at a random empty cell
int SpawnApple(void) {

    // Dont spawn another apple if one already exists
    if (appleActive == 1) {
        return 0;
    }

    // Count available cells
    static Position emptyCells[GRID_WIDTH * GRID_HEIGHT];
    int counter = 0;

    for (int y = 0; y < GRID_HEIGHT; y++) {
        for (int x = 0; x < GRID_WIDTH; x++) {
            if (grid[y][x] == EMPTY) {
                emptyCells[counter].x = x;
                emptyCells[counter].y = y;
                counter++;
            }
        }
    }

    // No available cells
    if (counter == 0) {
        return 0;
    }

    // Choose a random empty cell
    int randomCell = NextRandom() % counter;
    applePosition = emptyCells[randomCell];

    grid[applePosition.y][applePosition.x] = APPLE;
    appleActive = 1;

    return 1;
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
    if (appleActive == 1 && IsInsideGrid(applePosition)) {
        SetGridType(APPLE, applePosition);
    }
}
