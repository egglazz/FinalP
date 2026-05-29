#include "../include/dop2.h"
#include <stdio.h>

float calculate_sum(int n) {
    float a = 1.0, s = 1.0;
    int i = 1;

    do {
        a = a * ((2.0f * i + 1.0f) / (3.0f * i + 1.0f));
        s = s + a;
    } while (++i <= n && n > 0);

    return s;
}

void run_dop2(void) {
    int n;

    printf("\n    Additional task 2: The sum of the series     \n");
    printf("n = ");
    scanf("%d", &n);

    printf("Result: %.f\n", calculate_sum(n));
}
