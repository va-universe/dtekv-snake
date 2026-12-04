#include "globals.h"
#include "snake.h"
#include "grid.h"

int isRunning;

void InitializeGame(void) {

    InitializeSnake();
    InitGrid();

    isRunning = 1;
}