#include<math.h>
#include <stdbool.h>
#include <unistd.h>

#include "../include/ball.h"
#include "../include/board.h"
#include "../include/scene.h"
#include "../include/counter.h"

void move_ball(Ball* ball) {
    ball->pos_x += ball->dir_x * ball->speed;
    ball->pos_y += ball->dir_y * ball->speed;
}

void validate_collisions(Board* board, Ball* ball) {
    int bx = (int)round(ball->pos_x);
    int by = (int)round(ball->pos_y);
    
    int left   = board->pos_x;
    int right  = board->pos_x + board->board_width - 1;
    int top    = board->pos_y;
    int bottom = board->pos_y + board->board_height - 1;
    
    bool inside_x = (bx >= left && bx <= right);
    bool inside_y = (by >= top && by <= bottom);

    if (by <= 0 && ball->dir_y < 0) {
        ball->dir_y = -ball->dir_y;
        ball->pos_y = 1;
    }
    
    if (by >= MAP_HEIGHT && ball->dir_y > 0) {
        ball->dir_y = -ball->dir_y;
        ball->pos_y = 39;
    }
    
    if (!inside_x || !inside_y) return;
    
    bool hit_left   = (bx == left);
    bool hit_right  = (bx == right);
    bool hit_top    = (by == top);
    bool hit_bottom = (by == bottom);
    
    if (hit_left || hit_right) {
        ball->dir_x = -ball->dir_x;
    }
    
    if (hit_top || hit_bottom) {
        ball->dir_y = -ball->dir_y;
    }
}

void check_borders(Ball* ball, Counter* counter_1, Counter* counter_2) {
    if (ball->pos_x <= 0) {
        ball->pos_x = (float)MAP_WIDTH / 2;
        ball->pos_y = (float)MAP_HEIGHT / 2;

        counter_increment(counter_2);
    } else if (ball->pos_x >= MAP_WIDTH) {
        ball->pos_x = (float)MAP_WIDTH / 2;
        ball->pos_y = (float)MAP_HEIGHT / 2;
        
        counter_increment(counter_1);
    }
}

// 6) отрефакторить, clang, makefile, cpp