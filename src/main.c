#include "../include/scene.h"
#include "../include/board.h"
#include "../include/ball.h"
#include "../include/counter.h"

int main() {
    Board board_1 = { 0, 20, 1, 8, 'a', 'z' };
    Board board_2 = { 16, 20, 1, 8, 'k', 'm' };

    Counter counter_1 = { 0, 21, 6, 5 };
    Counter counter_2 = { 0, 21,10, 5 };

    Ball ball = { 8, 20, 1, 1, 0.05 };

    init(&board_1, &board_2, &counter_1, &counter_2, &ball);
    
    return 0;
}