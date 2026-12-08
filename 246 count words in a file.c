#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    if (file == NULL) return 1;

    int ch, inWord = 0;
    long words = 0;

    while ((ch = fgetc(file)) != EOF) {
        if (isspace((unsigned char)ch)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    printf("Words: %ld\n", words);
    fclose(file);
    return 0;
}
