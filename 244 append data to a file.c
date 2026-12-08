#include <stdio.h>

int main(void) {
    char text[500];
    FILE *file = fopen("data.txt", "a");
    if (file == NULL) return 1;

    fgets(text, sizeof(text), stdin);
    fputs(text, file);
    fclose(file);
    return 0;
}
