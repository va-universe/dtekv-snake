/*
Main Author: Vigor Andersson
Edited 2026-12-06

Score functionality was added by Teo Vesterlund Gallet
*/

#include "game.h"
#include "globals.h"
#include "snake.h"
#include "grid.h"
#include "apples.h"
#include "score.h"

int isRunning;
static int score;

//Initializes the main features of the game
void InitializeGame(void) {

    //Initialize snake and game
    InitializeSnake();
    InitializeGrid();

    //Initialize score
    score = 0;
    ShowScore(score);

    //Add snake to grid
    AddSnakeToGrid();

    //Reset apples
    RemoveApple();
    SpawnApple();

    isRunning = 1;
}

//Updates the game
void UpdateGame(void) {
    if (isRunning) {

        //Moves snake one tile
        MoveSnake();

        //Checks for game ending collisions
        if (IsSnakeOutsideGrid() || HasHitItself()) {
            EndGame();
            return;
        }

        //Checks if an apple is eaten and if so removes apple, increases length and score
        Position applePos = GetApplePosition();
        Position headPos = GetSnakePosition(0);
        if (applePos.x == headPos.x && applePos.y == headPos.y) {
            GrowSnake();
            score++;
            ShowScore(score);
            RemoveApple();
        }

        //Update Grid for visualization
        ClearGrid();
        AddAppleToGrid();
        AddSnakeToGrid();

        //Spawn new apple if needed
        SpawnApple();
    }
}

//Ends the game
void EndGame(void) {
    isRunning = 0;
}