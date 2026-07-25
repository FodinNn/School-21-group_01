#include "../include/ball.h"

Ball ball = { 8, 20, 1, 1, 0.06 };

Ball* get_ball() {
    return &ball;
}

void move_ball(Ball* ball, int direction) {
    ball->pos_x += ball->dir_x * direction * ball->speed;
    ball->pos_y += ball->dir_y * direction * ball->speed;
}