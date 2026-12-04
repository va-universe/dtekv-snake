#include "snake.h"
#include "globals.h"

static Position body[MAX_LENGTH];
static Direction direction;
static int length;

// Initialize the snake's length and body
void InitializeSnake(void) {
    length = INITIAL_LENGTH;

    // HEAD
    body[0].x = GRID_WIDTH / 2;
    body[0].y = GRID_HEIGHT / 2;

    // TAIL
    for (int i = 1; i < length; i++) {
        body[i].x = body[i - 1].x - i;
        body[i].y = body[i - 1].y;
    }

    direction = RIGHT;
}

// Move the head and tail one tile
void MoveSnake(void) {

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
    direction = dir;
}

// Returns the position of the snake body segment
Position GetSnakePosition(int bodyIndex) {
    return body[bodyIndex];
}

// Returns the length of the snake
int GetSnakeLength(void) {
    return length;
}