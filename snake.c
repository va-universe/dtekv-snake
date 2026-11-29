#include "snake.h"
#include "globals.h"

static Position body[MAX_LENGTH];
static Direction direction;
static int length;

void initialize_snake(void) {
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

void move_snake(void) {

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

int get_snake_length(void) {
    return length;
}