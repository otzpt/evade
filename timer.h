#ifndef TIMER_H
#define TIMER_H

typedef struct {
    long interval_ms;
    long last_ms;
} Timer;

void timer_init(Timer *t, long interval_ms);
/* Returns 1 if the interval has passed, and restarts the timer. */
int timer_due(Timer *t);

#endif
