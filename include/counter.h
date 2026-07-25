#ifndef COUNTER_H
#define COUNTER_H

typedef struct {
    int x;             // координата X
    int y;             // координата Y
    int hits;          // текущее количество ударов
    int max_hits;      // максимальное количество ударов
} Counter;

void counter_init(Counter *c, int x, int y, int max_hits);
void counter_increment(Counter *c);
int counter_is_max(const Counter *c);
void counter_reset(Counter *c);
Counter counter_get(const Counter *c);

#endif