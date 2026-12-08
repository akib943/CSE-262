#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    if (file == NULL) return 1;

    long count = 0;
    while (fgetc(file) != EOF) count++;

    printf("Characters: %ld\n", count);
    fclose(file);
    return 0;
}
