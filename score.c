/*
Author: Teo Vesterlund Gallet
Edited 2026-12-06
*/

#include "score.h"

#define DISPLAY_BASE 0x04000050

static const unsigned char segments[10] = {
    192, 249, 164, 176, 153, 146, 130, 248, 128, 152 // 0-9 on the 7 segment display (got this from our submission in lab 3)
};

//Display score on board
void ShowScore(int score) {
    int divider = 1;
    
    for (int i = 0; i < 6; i++) {
        volatile int *display = (volatile int *)(DISPLAY_BASE + 0x10 * i);
        *display = segments[(score / divider) % 10]; // Get the digit at the current place value
        divider *= 10; // Move to the next place value
    }
}