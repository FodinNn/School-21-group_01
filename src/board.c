#include <unistd.h>
#include <stdio.h>
#include <termios.h>
#include <sys/select.h>

#include "../include/board.h"

Board board_1 = { 0, 20, 1, 8, 'a', 'z' };
Board board_2 = { 16, 20, 1, 8, 'k', 'm' };

Board* get_board_1() {
    return &board_1;
}

Board* get_board_2() {
    return &board_2;
}

int getch_unix(void) {
    struct termios oldt, newt;
    int ch = -1;

    tcgetattr(STDIN_FILENO, &oldt);

    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);

    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    fd_set rfds;
    struct timeval tv;

    FD_ZERO(&rfds);
    FD_SET(STDIN_FILENO, &rfds);

    tv.tv_sec = 0;
    tv.tv_usec = 0;

    if (select(STDIN_FILENO + 1, &rfds, NULL, NULL, &tv) > 0) {
        ch = getchar();
    }

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);

    return ch;
}

void move_board(Board* board, int pressed_key) {
    if (pressed_key == -1) return;

    if (pressed_key == board->move_up_key) {
        board->pos_y++;
    }  else if (pressed_key == board->move_down_key) {
        board->pos_y--;
    }
}