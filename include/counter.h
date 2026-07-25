#ifndef COUNTER_H
#define COUNTER_H

typedef struct {
    int hits;
    int max_hits;
} Counter;

void counter_init(Counter *c, int max_hits);
void counter_increment(Counter *c);

int counter_get_hits(const Counter *c);
int counter_get_max_hits(const Counter *c);
int counter_is_max(const Counter *c);

void counter_reset(Counter *c);

#endif