#include "../include/lab6.h"
#include <stdio.h>

#define N 3  // Количество строк
#define K 4  // Количество столбцов
//update
void run_lab6(void) {
    int x[N][K];
    int i, j, diff, is_prog;

    printf("\n    Task 6: Arithmetic progression    \n");
    printf("Enter matrix %d x %d:\n", N, K);

    // Ввод массива
    for (i = 0; i < N; i++) {
        for (j = 0; j < K; j++) {
            printf("matrix[%d][%d] = ", i, j);
            scanf("%d", &x[i][j]);
        }
    }

    // Проверка каждой строки
    for (i = 0; i < N; i++) {
        is_prog = 1;
        diff = x[i][1] - x[i][0]; // Запоминаем разность первой пары

        // Проверяем остальные элементы строки
        for (j = 1; j < K - 1; j++) {
            if (x[i][j + 1] - x[i][j] != diff) {
                is_prog = 0;
                break;
            }
        }

        printf("Stroka %d: ", i);
        if (is_prog == 1) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
}
