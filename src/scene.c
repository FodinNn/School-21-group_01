#include <stdio.h>
#include "../include/scene.h"

void flush_scene() { printf("\033[2J\033[H"); }

void draw() {
    const int MAP_WIDTH = 40;
    const int MAP_HEIGHT = 15;

    for (int i = 0; i <= MAP_WIDTH; i++) {
        for (int j = 0; j <= MAP_HEIGHT; j++) {
            j == 7 
                ? printf("|\t") 
                : printf("\t");
        }

        printf("\n");
    }
}

void request_animation_frame() {
    const int FRAME_RATE = 4000000;
    int current_frame = 0;

    while (1 == 1) {
        current_frame++;

        if (current_frame == FRAME_RATE) {
            draw();
            flush_scene();

            current_frame = 0;
        }
    }
}