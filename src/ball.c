#include<math.h>
#include <stdbool.h>

#include "../include/ball.h"
#include "../include/board.h"

Ball ball = { 8, 20, 1, 1, 0.05 };

Ball* get_ball() {
    return &ball;
}

void move_ball() {
    ball.pos_x += ball.dir_x * ball.speed;
    ball.pos_y += ball.dir_y * ball.speed;
}

void validate_collisions(Board* board) {
    int bx = (int)round(ball.pos_x);
    int by = (int)round(ball.pos_y);
    
    int left   = board->pos_x;
    int right  = board->pos_x + board->board_width - 1;
    int top    = board->pos_y;
    int bottom = board->pos_y + board->board_height - 1;
    
    bool inside_x = (bx >= left && bx <= right);
    bool inside_y = (by >= top && by <= bottom);

    if (by <= 0 && ball.dir_y < 0) {
        ball.dir_y = -ball.dir_y;
        ball.pos_y = 1;
    }
    
    if (by >= 40 && ball.dir_y > 0) {
        ball.dir_y = -ball.dir_y;
        ball.pos_y = 39;
    }
    
    if (!inside_x || !inside_y) return;
    
    bool hit_left   = (bx == left);
    bool hit_right  = (bx == right);
    bool hit_top    = (by == top);
    bool hit_bottom = (by == bottom);
    
    if (hit_left || hit_right) {
        ball.dir_x = -ball.dir_x;
    }
    
    if (hit_top || hit_bottom) {
        ball.dir_y = -ball.dir_y;
    }
}

// 1) Поправить validate collisions 
// 2) Отреафкторить код
// 4) запретить доскам выходить за границы
// 5) добавить счетчик
// 6) отрефакторить, clang, makefile, cpp