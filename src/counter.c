#include "../include/counter.h"
#include <stddef.h>

void counter_init(Counter *c, int x, int y, int max_hits) {
    if (c != NULL) {
        c->x = x;
        c->y = y;
        c->hits = 0;
        c->max_hits = max_hits;
    }
}

void counter_increment(Counter *c) {
    if (c != NULL && c->hits < c->max_hits) {
        c->hits = c->hits + 1;
    }
}

int counter_is_max(const Counter *c) {
    if (c != NULL) {
        return c->hits >= c->max_hits;
    }
    return 1;
}

void counter_reset(Counter *c) {
    if (c != NULL) {
        c->hits = 0;
    }
}

Counter counter_get(const Counter *c) {
    Counter empty = {-1, -1, -1, -1};
    
    if (c != NULL) {
        return *c;
    }
    
    return empty;
}