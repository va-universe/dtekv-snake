/*
Author: Vigor Andersson & Teo Vesterlund Gallet
Edited 2026-12-06

Timer features added by Teo Vesterlund Gallet
Gameplay loop and main/restart screen functionality added by Vigor Andersson
*/

#include "game.h"
#include "graphics.h"
#include "input.h"
#include "apples.h"

#define TIMER_STATUS ((volatile int *) 0x04000020)
#define TIMER_CONTROL ((volatile int *) 0x04000024)
#define TIMER_PERIODL ((volatile int *) 0x04000028)
#define TIMER_PERIODH ((volatile int *) 0x0400002c)

#define MOVE_PERIOD 2999999
#define TICKS_PER_MOVE 4


void handle_interrupt(unsigned cause) {
        
}

unsigned int GetTimerCurrentValue(void) {
    *(TIMER_STATUS + 4) = 0;
    unsigned int lo = *(TIMER_STATUS + 4) & 0xFFFF;
    unsigned int hi = *(TIMER_STATUS + 5) & 0xFFFF;
    return (hi << 16) | lo;
}

static void InitTimer(void) {
    *TIMER_PERIODL = MOVE_PERIOD & 0xFFFF;
    *TIMER_PERIODH = MOVE_PERIOD >> 16;
    *TIMER_CONTROL = 6;
}

int main() {

    volatile char *VGA = (volatile char*) 0x08000000;
    InitTimer();

    while(1) {

        DrawMainScreen(VGA);

        while (1) {
            if (!isRunning) {
                if (GetButtonToRestart()) {
                    break;
                }
            }
        }

        SeedRandom(GetTimerCurrentValue());
        InitializeGame();
        InitInput();
        
        int ticks = 0;

        while(1) {

            if (isRunning) {
                HandleInput();
            }
            else if (GetButtonToRestart()) {
                break;    
            }

            if (*TIMER_STATUS & 1) {
                *TIMER_STATUS = 0;
                ticks++;
                if (ticks >= TICKS_PER_MOVE) {
                    ticks = 0;
                    UpdateGame();
                    UpdateGraphics(VGA);
                }
            }
        }
    }
}