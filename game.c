#include "globals.h"
#include "snake.h"
#include "grid.h"

int isRunning;

void InitializeGame(void) {

    InitializeSnake();
    InitGrid();

    isRunning = 1;
}

void UpdateGame(void) {
    if (isRunning) {

        //Input

        MoveSnake();

        if (IsSnakeOutsideGrid() || HasHitItself()) {
            EndGame();
        }

        //Check if snake eaten apple
        //If apple eaten
        // Grow snake
        // Increase Score
        // Spawn new apple

        //Update graphics

    }
}

/*
void UpdateGraphics(void) {
    clear
    draw
}
*/

void EndGame(void) {
    isRunning = 0;
}