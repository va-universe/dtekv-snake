/*
Author: Teo Vesterlund Gallet
Edited 2026-12-06
*/

#ifndef APPLES_H
#define APPLES_H

#include "globals.h"

int SpawnApple(void);

Position GetApplePosition(void);

void RemoveApple(void);

void SeedRandom(unsigned int s);

void AddAppleToGrid(void);

void ResetApple(void);

#endif