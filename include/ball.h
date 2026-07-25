#ifndef BALL_H
#define BALL_H

typedef struct Ball {
    float pos_x;
    float pos_y;
    int ball_width;
    int ball_height;
    double speed;
} Ball;

Ball* get_ball();
void move_ball(Ball* ball, int direction);

#endif