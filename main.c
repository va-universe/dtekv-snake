/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#include "game.h"
#include "graphics.h"
#include "input.h"

#define TIMER_STATUS ((volatile int *) 0x04000020)
#define TIMER_CONTROL ((volatile int *) 0x04000024)
#define TIMER_PERIODL ((volatile int *) 0x04000028)
#define TIMER_PERIODH ((volatile int *) 0x0400002c)

#define MOVE_PERIOD 2999999
#define TICKS_PER_MOVE 4


void handle_interrupt(unsigned cause) {
        
}

static void InitTimer(void) {
    *TIMER_PERIODL = MOVE_PERIOD & 0xFFFF;
    *TIMER_PERIODH = MOVE_PERIOD >> 16;
    *TIMER_CONTROL = 6;
}

int main() {

    volatile char *VGA = (volatile char*) 0x08000000;

    while(1) {

        InitializeGame();
        InitInput();
        InitTimer();

        int ticks = 0;

        int runGame = 1;
        while(runGame) {

            HandleInput();

            if (*TIMER_STATUS & 1) {
                *TIMER_STATUS = 0;
                ticks++;
                if (ticks >= TICKS_PER_MOVE) {
                    ticks = 0;
                    UpdateGame();
                    UpdateGraphics(VGA);
                }
            }

            if (!isRunning) {
                if (GetButtonToRestart()) {
                    runGame = 0;
                }
            }
        }
    }
}