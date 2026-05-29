#include "../include/dop4.h"
#include <stdio.h>
#include <stdlib.h>

#define YES 1
#define NO 0
#define MAXLINE 1000

char deleted_words[MAXLINE];
int del_pos = 0;

void process_line_dop(char buffer[]) {
    char c;
    int flag = NO;
    int i = 0;
    int pos = 0;
    int start, j;
    char first_char;

    do {
        c = buffer[i];
        if (c == ' ' || c == '.' || c == ',' || c == '\n' || c == '\0') {
            if (flag == YES) {
                char last_char = buffer[i - 1];
                if (first_char != last_char) {
                    for (j = start; j < i; j++) {
                        buffer[pos++] = buffer[j];
                    }
                    if (c != '\0') {
                        buffer[pos++] = c;
                    }
                } else {
                    for (j = start; j < i; j++) {
                        deleted_words[del_pos++] = buffer[j];
                    }
                    deleted_words[del_pos++] = ' ';
                }
            }
            flag = NO;
        } else {
            if (flag == NO) {
                flag = YES;
                start = i;
                first_char = c;
            }
        }
        i++;
    } while (c != '\0');

    buffer[pos] = '\0';
    deleted_words[del_pos] = '\0';
}

void handle_output(void) {
    int choice;
    printf("1 - stdout, 2 - fout: ");
    if (scanf("%d", &choice) != 1) return;

    if (choice == 1) {
        printf("Deleted: %s\n", deleted_words);
    } else if (choice == 2) {
        FILE *f = fopen("out.txt", "w");
        if (f) {
            fprintf(f, "%s", deleted_words);
            fclose(f);
        }
    }
}

void run_dop4(void) {
    char line[MAXLINE];

    printf("\n    Additional task 4:Deleted words    \n");
    printf("Enter string: ");
    fflush(stdout);

    // Очищаем буфер перед вводом
    while (getchar() != '\n');

    del_pos = 0;
    deleted_words[0] = '\0';

    if (fgets(line, MAXLINE, stdin) != NULL) {
        process_line_dop(line);
        puts(line);
        handle_output();
    }
}
