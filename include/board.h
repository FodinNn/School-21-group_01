#ifndef BOARD_H
#define BOARD_H

typedef struct Board {
    int pos_x;
    int pos_y;
    int board_width;
    int board_height;
    char move_up_key;
    char move_down_key;
} Board;

Board* get_board_1();
Board* get_board_2();

void move_board(Board* board, int pressed_key);
int getch_unix(void);

#endif