#include "../include/lab5.h"
#include <stdio.h>

#define N 10

void run_lab5(void) {
    int x[N];
    int min_idx, max_idx;
    int i;
    int start, end;

    printf("\n    Task 5: Array    \n");
    printf("Enter %d numbers:\n", N);

    for (i = 0; i < N; i++) {
        scanf("%d", &x[i]);
    }

    min_idx = 0;
    max_idx = 0;

    for (i = 1; i < N; i++) {
        if (x[i] < x[min_idx]) {
            min_idx = i;
        }
        if (x[i] > x[max_idx]) {
            max_idx = i;
        }
    }

    if (min_idx < max_idx) {
        start = min_idx;
        end = max_idx;
    } else {
        start = max_idx;
        end = min_idx;
    }

    for (i = start + 1; i < end; i++) {
        x[i] = 0;
    }

    printf("Result: ");
    for (i = 0; i < N; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");
}
