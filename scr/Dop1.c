#include "../include/Dop1.h"
#include <stdio.h>

float calculate_time(float V, float V1, float V2) {
    return V / (V1 - V2);
}

void run_dop1(void) {
    float V, V1, V2, t;

    printf("\n    Additional task 1: swimming pool    \n");
    printf("V = ");
    scanf("%f", &V);
    printf("V1 = ");
    scanf("%f", &V1);
    printf("V2 = ");
    scanf("%f", &V2);

    t = calculate_time(V, V1, V2);
    printf("Time= %.f\n", t);
}
