#include <stdio.h>
#include <math.h>
#include <unistd.h>

#include "../include/scene.h"
#include "../include/board.h"
#include "../include/ball.h"

void flush_scene() { printf("\033[2J\033[H"); }

void draw_board(Board board, int pos_x, int pos_y) {
    if (
        (pos_x < board.pos_x + board.board_width && pos_x >= board.pos_x) && 
        (pos_y < board.board_height + board.pos_y && pos_y >= board.pos_y)
    ) {
        printf("🟨");
    }
}

void draw() {
    const int MAP_WIDTH = 16;
    const int MAP_HEIGHT = 40;

    Board* board_1 = get_board_1();
    Board* board_2 = get_board_2();

    Ball* ball = get_ball();
    
    for (int i = 0; i <= MAP_HEIGHT; i++) {
        for (int j = 0; j <= MAP_WIDTH; j++) {
            draw_board(*board_1, j, i);
            draw_board(*board_2, j, i);

            if (j == (int)round(ball->pos_x) && i == (int)round(ball->pos_y)) {
                printf("🟠");
            }
            
            j == 8 
                ? printf("|\t")
                : printf("\t");
        }
        
        printf("\n");
    }
}

void init() {
    Board* board_1 = get_board_1();
    Board* board_2 = get_board_2();

    while (1) {
        int ch = getch_unix(); 

        move_ball();
        move_board(board_1, ch);
        move_board(board_2, ch);

        validate_collisions(board_1);
        validate_collisions(board_2);
        
        draw();
        flush_scene();

        usleep(30000);
    }
}