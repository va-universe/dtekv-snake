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

int get_snake_length(void) {
    return length;
}