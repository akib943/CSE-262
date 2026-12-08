#include <stdio.h>

int main(void) {
    FILE *file = fopen("created.txt", "w");
    if (file == NULL) {
        puts("Could not create file");
        return 1;
    }
    fclose(file);
    puts("File created");
    return 0;
}
