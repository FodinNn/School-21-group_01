#ifndef COUNTER_H
#define COUNTER_H

typedef struct {
    int count;
    int max_count;
    int pos_x;
    int pos_y;
} Counter;

void counter_increment(Counter* counter);

#endif