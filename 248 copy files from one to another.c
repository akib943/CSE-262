#include <stdio.h>

int main(void) {
    FILE *source = fopen("source.txt", "rb");
    if (source == NULL) return 1;

    FILE *destination = fopen("copy.txt", "wb");
    if (destination == NULL) {
        fclose(source);
        return 1;
    }

    int ch;
    while ((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);
    puts("File copied");
    return 0;
}
