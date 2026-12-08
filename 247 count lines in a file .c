#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    if (file == NULL) return 1;

    int ch, last = '\n';
    long lines = 0;

    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') lines++;
        last = ch;
    }
    if (last != '\n') lines++;

    printf("Lines: %ld\n", lines);
    fclose(file);
    return 0;
}
