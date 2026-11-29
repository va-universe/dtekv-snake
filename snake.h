#ifndef SNAKE
#define SNAKE

#include "globals.h"

void InitializeSnake(void);
void MoveSnake(void);
void GrowSnake(void);
void ChangeSnakeDirection(Direction direction);

Position GetSnakePosition(int body_index);
int GetSnakeLength(void);

#endif