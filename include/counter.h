#ifndef COUNTER_H
#define COUNTER_H

// Структура счетчика - только данные счета
typedef struct {
    int hits;          // Текущее количество ударов
    int max_hits;      // Максимальное количество ударов
} Counter;

// Инициализация счетчика
void counter_init(Counter *c, int max_hits);

// Увеличить счетчик на 1
void counter_increment(Counter *c);

// Получить количество ударов
int counter_get_hits(const Counter *c);

// Получить максимальное количество ударов
int counter_get_max_hits(const Counter *c);

// Проверка, достигнут ли лимит
int counter_is_max(const Counter *c);

// Сбросить счетчик в 0
void counter_reset(Counter *c);

// Отрисовка двух счетчиков
void counter_draw_both(const Counter *c1, const Counter *c2, 
                       const char *name1, const char *name2, 
                       int half_width);

#endif