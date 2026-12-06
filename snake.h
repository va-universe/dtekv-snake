/*
Author: Vigor Andersson
Edited 2026-12-06
*/

#ifndef SNAKE_H
#define SNAKE_H

#include "globals.h"

void InitializeSnake(void);
void MoveSnake(void);
void GrowSnake(void);
void SetSnakeDirection(Direction dir);

Position GetSnakePosition(int bodyIndex);
Direction GetSnakeDirection(void);
int GetSnakeLength(void);

int IsSnakeOutsideGrid(void);
int HasHitItself(void);

void AddSnakeToGrid(void);

#endif