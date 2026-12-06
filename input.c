/*
Author: Teo Vesterlund Gallet
Edited 2026-12-06
*/

#include "input.h"
#include "snake.h"

#define SW_ADDR  ((volatile int *) 0x04000010)
#define BTN_ADDR ((volatile int *) 0x040000d0)

static int prevButton = 0;

static int GetSwitch0(void) {
    return (*SW_ADDR) & 1;
}

static int GetButton(void) {
    return (*BTN_ADDR) & 1;
}

static Direction TurnLeft(Direction d) {
    if (d == UP) {
        return LEFT;
    }
    if (d == LEFT) {
        return DOWN;
    }
    if (d == DOWN) {
        return RIGHT;
    }
    return UP; // RIGHT
}

static Direction TurnRight(Direction d) {
    if (d == UP) {
        return RIGHT;
    }
    if (d == RIGHT) {
        return DOWN;
    }
    if (d == DOWN) {
        return LEFT;
    }
    return UP; // LEFT
}

//Initializes the input
void InitializeInput(void) {
    prevButton = GetButton();
}

//Handles the control inputs
void HandleInput(void) {
    int button = GetButton();

    // Only react on the press itself (0 -> 1), not while it is held
    if (button && !prevButton) {
        Direction current = GetSnakeDirection();
        if (GetSwitch0()) {
            SetSnakeDirection(TurnRight(current));
        } else {
            SetSnakeDirection(TurnLeft(current));
        }
    }

    prevButton = button;
}

//Returns if the button was pressed for restarting the game
int GetButtonToRestart(void) {
    int button = GetButton();

    if (button && !prevButton) {
        prevButton = button;
        return 1;
    }
    
    prevButton = button;

    return 0;
}