#include "../include/dop5.h"
#include <stdio.h>

#define N 10

void insertion_sort(int a[], int start, int end, int is_minimum) {
    int i, j, key;

    if (is_minimum) {
        // Сортировка по убыванию
        for (i = start + 1; i <= end; i++) {
            key = a[i];
            j = i - 1;
            while (j >= start && a[j] < key) {
                a[j + 1] = a[j];
                j--;
            }
            a[j + 1] = key;
        }
    } else {
        // Сортировка по возрастанию
        for (i = start + 1; i <= end; i++) {
            key = a[i];
            j = i - 1;
            while (j >= start && a[j] > key) {
                a[j + 1] = a[j];
                j--;
            }
            a[j + 1] = key;
        }
    }
}

void run_dop5(void) {
    int x[N];
    int min_idx, max_idx;
    int i;
    int start, end;

    printf("\n     Additional task 5: insertion sort     \n");
    printf("Enter %d numbers:\n", N);

    for (i = 0; i < N; i++) {
        printf("x[%d] = ", i);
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

    if (min_idx < max_idx) {
        printf("Descending order between min and max:\n");
        insertion_sort(x, start+1, end-1, 1);
    } else {
        printf("Ascending order between min and max:\n");
        insertion_sort(x, start+1, end-1, 0);
    }

    printf("Result: ");
    for (i = 0; i < N; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");
}
