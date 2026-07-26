#ifndef SCENE_H
#define SCENE_H

#define MAP_WIDTH 16
#define MAP_HEIGHT 40

#include "../include/board.h"
#include "../include/counter.h"
#include "ball.h"

void init(Board* board_1, Board* board_2, Counter* counter_1, Counter* counter_2, Ball* ball);

#endif