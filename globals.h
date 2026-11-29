#ifndef GLOBALS
#define GLOBALS

#define GRID_WIDTH 24
#define GRID_HEIGHT 16
#define SQUARE_SIZE 20

struct Position {
    int x;
    int y;
};

enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT
};

#endif