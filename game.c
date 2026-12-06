/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#include "game.h"
#include "globals.h"
#include "snake.h"
#include "grid.h"
#include "apples.h"
#include "score.h"

int isRunning;
static int score;

void InitializeGame(void) {

    InitializeSnake();
    InitGrid();
    score = 0;
    ShowScore(score);

    AddSnakeToGrid();

    RemoveApple();
    SpawnApple();

    isRunning = 1;
}

void UpdateGame(void) {
    if (isRunning) {

        MoveSnake();

        if (IsSnakeOutsideGrid() || HasHitItself()) {
            EndGame();
            return;
        }

        Position applePos = GetApplePosition();
        Position headPos = GetSnakePosition(0);
        if (applePos.x == headPos.x && applePos.y == headPos.y) {
            GrowSnake();
            score++;
            ShowScore(score);
            RemoveApple();
        }

        ClearGrid();
        AddAppleToGrid();
        AddSnakeToGrid();
        SpawnApple();
    }
}

void EndGame(void) {
    isRunning = 0;
}