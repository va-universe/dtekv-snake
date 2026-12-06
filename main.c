/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#include "game.h"
#include "graphics.h"


void handle_interrupt(unsigned cause) {
        
}

int main() {

    volatile char *VGA = (volatile char*) 0x08000000;

    InitializeGame();

    while(1) {

        UpdateGame();
        UpdateGraphics(VGA);

    }
}