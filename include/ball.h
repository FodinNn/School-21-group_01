#ifndef BALL_H
#define BALL_H

#include "board.h"

typedef struct Ball {
    float pos_x;
    float pos_y;
    float dir_x;
    float dir_y;
    double speed;
} Ball;

Ball* get_ball();

void move_ball();
void validate_collisions(Board* board);

#endif