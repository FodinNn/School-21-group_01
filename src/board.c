#include "../include/board.h"

#include <stdio.h>
#include <sys/select.h>
#include <termios.h>
#include <unistd.h>

#include "../include/scene.h"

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

    if (pressed_key == board->move_up_key && (board->pos_y + board->board_height) < MAP_HEIGHT) {
        board->pos_y++;
    } else if (pressed_key == board->move_down_key && board->pos_y > 0) {
        board->pos_y--;
    }
}