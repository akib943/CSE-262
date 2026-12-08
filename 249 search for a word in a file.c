#include <stdio.h>
#include <string.h>

int main(void) {
    char target[100], word[100];
    scanf("%99s", target);

    FILE *file = fopen("data.txt", "r");
    if (file == NULL) return 1;

    int found = 0;
    while (fscanf(file, "%99s", word) == 1) {
        if (strcmp(word, target) == 0) {
            found = 1;
            break;
        }
    }

    puts(found ? "Word found" : "Word not found");
    fclose(file);
    return 0;
}
