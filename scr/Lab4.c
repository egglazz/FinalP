#include "../include/lab4.h"
#include <stdio.h>

#define YES 1
#define NO 0
#define MAXLINE 1000

void process_line(char buffer[]) {
    char c;
    int flag;
    int i;
    int pos;
    int start;
    int j;
    char first_char;

    flag = NO;
    i = 0;
    pos = 0;

    do {
        c = buffer[i];

        if (c == ' ' || c == '.' || c == ',' || c == '\n' || c == '\0') {
            if (flag == YES) {

                char last_char = buffer[i - 1];

                if (first_char != last_char) {
                    if (pos > 0) {
                        buffer[pos++] = ',';
                        buffer[pos++] = ' ';
                    }
                    for (j = start; j < i; j++) {
                        buffer[pos++] = buffer[j];
                    }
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
}

void run_lab4(void) {
    char line[MAXLINE];

    printf("\n    Task 4    \n");
    printf("Enter string: ");

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    fgets(line, MAXLINE, stdin);
    process_line(line);

    printf("Result: ");
    puts(line);

}
