#include "../include/dop3.h"
#include <stdio.h>

#define YES 1
#define NO  0

char slovo[100];
int nomer = 0;

void print_word(int found) {
    if (found == YES) {
        slovo[nomer] = '\0';
        printf("%s ", slovo);
    }
    nomer = 0;
}

void run_dop3(void) {
    int c;
    int flag = NO;
    int found = NO;

    printf("\n     Affitional task 3: Print words with letter 'a'     \n");
    printf("Enter text (Ctrl+Z to finish):\n");

    nomer = 0;
    slovo[0] = '\0';

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '.' || c == '\n' || c == ',') {
            if (flag == YES) {
                print_word(found);
            }
            flag = NO;
            found = NO;
        } else {
            if (c == 'a' || c == 'A') {
                found = YES;
            }

            if (nomer < 99) {
                slovo[nomer] = (char)c;
                nomer++;
            }

            flag = YES;
        }
    }

    printf("\n");
}
