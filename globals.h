/*
Main Author: Vigor Andersson
Edited 2026-12-06

GridCellType section added by Teo Vesterlund Gallet
*/

#ifndef GLOBALS
#define GLOBALS

//COLORS
#define BLACK 0
#define WHITE 250
#define LIGHT_BROWN 172
#define DARK_BROWN 136
#define RED 224
#define GREEN 29
#define DARK_GREEN 16

// GRID
#define GRID_WIDTH 16 //320 240
#define GRID_HEIGHT 12
#define SQUARE_SIZE 20
#define OUTLINE_SIZE 2

// SNAKE
#define MAX_LENGTH (GRID_WIDTH * GRID_HEIGHT)
#define INITIAL_LENGTH 4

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

// GRID CELL TYPES
typedef enum {
    EMPTY,
    SNAKE,
    HEAD,
    APPLE
} GridCellType;

#endif