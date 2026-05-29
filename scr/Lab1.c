#include "../include/lab1.h"
#include <stdio.h>

void run_lab1(void) {
    float V;   // Объем бассейна
    float V1;  // Скорость выпуска воды из первой трубы
    float V2;  // Скорость поступления воды из второй трубы
    float t;   // Время когда бассейн станет пустым

    printf("\n    Task 1: Pool and pipes    \n");
    printf("V = ");
    scanf("%f", &V);
    printf("V1 = ");
    scanf("%f", &V1);
    printf("V2 = ");
    scanf("%f", &V2);

    t = V / (V1 - V2);

    printf("time = %f\n", t);
}
