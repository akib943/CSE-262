#include <stdio.h>

int main(void) {
    int ch;
    FILE *file = fopen("data.txt", "r");
    if (file == NULL) {
        puts("Could not open data.txt");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) putchar(ch);
    fclose(file);
    return 0;
}
