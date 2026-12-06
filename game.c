/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#include "game.h"
#include "globals.h"
#include "snake.h"
#include "grid.h"
#include "apples.h"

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
            return;
        }

        Position applePos = GetApplePosition();
        Position headPos = GetSnakePosition(0);
        if (applePos.x == headPos.x && applePos.y == headPos.y) {
            GrowSnake();
            //Increase score
            RemoveApple();
            SpawnApple();
        }

        ClearGrid();
        AddAppleToGrid();
        AddSnakeToGrid();
    }
}

void EndGame(void) {
    isRunning = 0;
}