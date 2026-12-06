/*
Author: Vigor Andersson
Edited 2026-12-05
*/

#ifndef GRAPHICS
#define GRAPHICS

#include "globals.h"

void UpdateGraphics(volatile char *VGA);
void DrawTile(volatile char *VGA, int x, int y, int color);
void FillScreen(volatile char *VGA);

#endif