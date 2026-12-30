#include <stdio.h>
#include "score.h"

#define SCORE_FILE "score.txt"

float load_score(void)
{
    float score = 0;
    FILE *f = fopen(SCORE_FILE, "r");

    if (f != NULL) {
        fscanf(f, "%f", &score);
        fclose(f);
    }

    return score;
}

void save_best_score(float best_score)
{
    FILE *f = fopen(SCORE_FILE, "w");

    if (f != NULL) {
        fprintf(f, "%.2f", best_score);
        fclose(f);
    }
}
