#include <stdio.h>
#include "include/lab1.h"
#include "include/lab2.h"
#include "include/lab3.h"
#include "include/lab4.h"
#include "include/lab5.h"
#include "include/lab6.h"
#include "include/dop1.h"
#include "include/dop2.h"
#include "include/dop3.h"
#include "include/dop4.h"
#include "include/dop5.h"

void print_menu(void) {

    printf(" 1. Task 1: Pool and pipes\n");
    printf(" 2. Task 2: Sum of series\n");
    printf(" 3. Task 3: Words with 'a' (count)\n");
    printf(" 4. Task 4: String processing\n");
    printf(" 5. Task 5: Array (zero between min/max)\n");
    printf(" 6. Task 6: Arithmetic progression\n");
    printf("----------------------------------------\n");
    printf(" 7. Extra 1: Pool (function)\n");
    printf(" 8. Extra 2: Sum of series (do-while)\n");
    printf(" 9. Extra 3: Print words with 'a'\n");
    printf("10. Extra 4: Deleted words (file)\n");
    printf("11. Extra 5: Insertion sort\n");
    printf(" 0. Exit\n");
    printf("Your choice: ");
}

int main(void) {
    int choice, running = 1;

    printf("FINAL PROJECT\n");

    while (running) {
        print_menu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch(choice) {
            case 1: run_lab1(); break;
            case 2: run_lab2(); break;
            case 3: run_lab3(); break;
            case 4: run_lab4(); break;
            case 5: run_lab5(); break;
            case 6: run_lab6(); break;
            case 7: run_dop1(); break;
            case 8: run_dop2(); break;
            case 9: run_dop3(); break;
            case 10: run_dop4(); break;
            case 11: run_dop5(); break;
            case 0:
                printf("Exit.\n");
                running = 0;
                break;
            default:
                printf("Invalid choice.Enter 0-11.\n");
        }

        while (getchar() != '\n');
    }

    return 0;
}
