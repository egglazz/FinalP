#include "../include/lab3.h"
#include <stdio.h>

#define YES 1
#define NO  0

void run_lab3(void) {
    int c;          // текущий символ из потока
    int flag = NO;  // признак слова
    int cnt = 0;    // счетчик
    int found = NO; // индикатор того, что искомый признак обнаружен

    printf("\n    Task 3: Words with letter 'a'    \n");
    printf("Enter text (Ctrl+Z to finish):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '.' || c == '\n' || c == ',') {
            // найден разделитель
            if (flag == YES) {
                // это первый разделитель после слова
                if (found == YES) {
                    cnt = cnt + 1;
                }
            }
            flag = NO;
            found = NO;
        } else {
            if (c == 'a' || c == 'A') {
                found = YES;
            }
            flag = YES;
        }
    }

    printf("number of words = %d\n", cnt);
}
