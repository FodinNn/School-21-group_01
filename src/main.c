#include "../include/scene.h"
#include "../include/board.h"
#include "../include/ball.h"

int main() {
    Board board_1 = { 0, 20, 1, 8, 'a', 'z' };
    Board board_2 = { 16, 20, 1, 8, 'k', 'm' };

    Ball ball = { 8, 20, 1, 1, 0.05 };

    init(&board_1, &board_2, &ball);
    
    return 0;
}