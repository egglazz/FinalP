#include "../include/lab2.h"
#include <stdio.h>

void run_lab2(void) {
    float a = 1;  // Очередной элемент ряда
    float s = 1;  // Сумма ряда
    int i = 1;       // номер элемента ряда
    int n;           // число элементов ряда

    printf("\n    Task 2: Sum of series    \n");
    printf("n = ");
    scanf("%d", &n);

    while (i < n) {
        a = a * ((2.0 * i + 1.0) / (3.0 * i + 1.0));
        s = s + a;
        i++;
    }

    printf("result = %.f\n", s);
}



