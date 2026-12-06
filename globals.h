/*
Main Author: Vigor Andersson
Edited 2026-12-06

GridCellType section added by Teo Vesterlund Gallet
*/

#ifndef GLOBALS_H
#define GLOBALS_H

//COLORS
#define BLACK 0
#define WHITE 250
#define LIGHT_BROWN 172 //Grid pattern color
#define DARK_BROWN 136 //Grid pattern color
#define RED 224 //Apple color
#define GREEN 29 //Snake tail color
#define DARK_GREEN 16 //Snake head color

//RESOLUTION
#define SCREEN_WIDTH 320
#define SCREEN_HEIGHT 240

// GRID
#define GRID_WIDTH 16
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