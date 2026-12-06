/*
Author: Vigor Andersson
Edited 2026-12-06

Turn lock and set snake direction added by Teo Vesterlund Gallet
*/

#include "snake.h"
#include "globals.h"
#include "grid.h"

static Position body[MAX_LENGTH];
static Direction direction;
static int length;
static int turnLocked = 0;

// Initialize the snake's length and body
void InitializeSnake(void) {
    length = INITIAL_LENGTH;

    // HEAD
    body[0].x = GRID_WIDTH / 2;
    body[0].y = GRID_HEIGHT / 2;

    // TAIL
    for (int i = 1; i < length; i++) {
        body[i].x = body[i - 1].x - 1;
        body[i].y = body[i - 1].y;
    }

    direction = RIGHT;
}

// Move the head and tail one tile
void MoveSnake(void) {
    turnLocked = 0;

    // MOVE TAIL
    for (int i = length - 1; i > 0; i--) {
        body[i] = body[i - 1];
    }

    // MOVE HEAD
    if (direction == UP) {
        body[0].y--;
    }
    else if (direction == DOWN) {
        body[0].y++;
    }
    else if (direction == LEFT) {
        body[0].x--;
    }
    else if (direction == RIGHT) {
        body[0].x++;
    }
}

// Increments the snakes length by one
void GrowSnake(void) {
    if (length < MAX_LENGTH) {
        length++;
        body[length - 1] = body[length - 2]; // Sets new tail position to previous furthest away tail segment
    }
}

// Changes the snake's direction
void SetSnakeDirection(Direction dir) {
    if (turnLocked) {
        return;
    }
    direction = dir;
    turnLocked = 1;
}

// Gets the snake's current direction
Direction GetSnakeDirection(void) {
    return direction;
}

// Returns the position of the snake body segment
Position GetSnakePosition(int bodyIndex) {
    return body[bodyIndex];
}

// Returns the length of the snake
int GetSnakeLength(void) {
    return length;
}

//Checks if the snake has gone outside the grid
int IsSnakeOutsideGrid(void) {
    for (int i = 0; i < length; i++) {
        if (!IsInsideGrid(body[i])) {
            return 1;
        }
    }

    return 0;
}

//Checks if the snake has hit itself
int HasHitItself(void) {
    for (int i = 0; i < length; i++) {
        for (int j = 0; j < length; j++) {
            if (i != j && body[i].x == body[j].x && body[i].y == body[j].y) {
                return 1;
            }
        }
    }

    return 0;
}

//Adds entire snake tail and head to the grid
void AddSnakeToGrid(void) {
    for (int i = 0; i < length; i++) {
        
        Position pos;
        pos.x = body[i].x;
        pos.y = body[i].y;

        if (IsInsideGrid(pos)) {
            if (i == 0) {
                SetGridType(HEAD, pos);
            }
            else {
                SetGridType(SNAKE, pos);
            }
        }
    }
}