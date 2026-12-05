/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#ifndef SNAKE
#define SNAKE

#include "globals.h"

void InitializeSnake(void);
void MoveSnake(void);
void GrowSnake(void);
void SetSnakeDirection(Direction dir);

Position GetSnakePosition(int bodyIndex);
int GetSnakeLength(void);

int IsSnakeOutsideGrid(void);
int HasHitItself(void);

#endif