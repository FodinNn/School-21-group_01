#include <stdio.h>
#include <math.h>
#include <unistd.h>

#include "../include/scene.h"
#include "../include/board.h"
#include "../include/ball.h"
#include "../include/counter.h"

void flush_scene() { printf("\033[2J\033[H"); }

void draw_board(Board board, int pos_x, int pos_y) {
    if (
        (pos_x < board.pos_x + board.board_width && pos_x >= board.pos_x) && 
        (pos_y < board.board_height + board.pos_y && pos_y >= board.pos_y)
    ) {
        printf("🟨");
    }
}

void draw_ball(Ball ball, int pos_x, int pos_y) {
    if (
        pos_x == (int)round(ball.pos_x) && 
        pos_y == (int)round(ball.pos_y)
    ) {
        printf("🟠");
    }
}

void draw_counter(Counter counter, int pos_x, int pos_y) {
    if (pos_x == counter.pos_x && pos_y == counter.pos_y) {
        printf("%d", counter.count);
    }
}

void draw(Board board_1, Board board_2, Counter counter_1, Counter counter_2, Ball ball) {
    const int MAP_VERTICAL_CENTER = MAP_WIDTH / 2;

    for (int i = 0; i <= MAP_HEIGHT; i++) {
        for (int j = 0; j <= MAP_WIDTH; j++) {
            draw_board(board_1, j, i);
            draw_board(board_2, j, i);

            draw_counter(counter_1, j, i);
            draw_counter(counter_2, j, i);

            draw_ball(ball, j, i);
            
            j == MAP_VERTICAL_CENTER 
                ? printf("|\t")
                : printf("\t");
        }
        
        printf("\n");
    }
}

void init(Board* board_1, Board* board_2, Counter* counter_1, Counter* counter_2, Ball* ball) {
    while (1) {
        int ch = getch_unix(); 

        move_ball(ball);
        move_board(board_1, ch);
        move_board(board_2, ch);

        validate_collisions(board_1, ball);
        validate_collisions(board_2, ball);

        check_borders(ball, counter_1, counter_2);
        
        draw(*board_1, *board_2, *counter_1, *counter_2, *ball);
        flush_scene();

        usleep(10000);
    }
}