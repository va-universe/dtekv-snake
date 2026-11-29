#ifndef GLOBALS
#define GLOBALS

// GRID
#define GRID_WIDTH 24
#define GRID_HEIGHT 16
#define SQUARE_SIZE 20

//GRID CELL TYPES
typedef enum {
    EMPTY,
    SNAKE,
    APPLE
} GRID_CELL_TYPE;

typedef struct {
    int x;
    int y;
} Position;

typedef enum {
    UP,
    DOWN,
    LEFT,
    RIGHT
} Direction;

#endif