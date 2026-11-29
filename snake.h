#ifndef SNAKE
#define SNAKE

#include "globals.h"

void InitializeSnake(void);
void MoveSnake(void);
void GrowSnake(void);
void SetSnakeDirection(Direction dir);

Position GetSnakePosition(int bodyIndex);
int GetSnakeLength(void);

#endif