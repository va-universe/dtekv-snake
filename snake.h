#ifndef SNAKE
#define SNAKE

#include "globals.h"

void initialize_snake(void);
void move_snake(void);
void grow_snake(void);
void change_snake_direction(Direction direction);

Position get_snake_position(int body_index);
int get_snake_length(void);

#endif