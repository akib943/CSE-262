#include <stdio.h>

int main(void) {
    int n, id;
    char name[50];
    float mark;

    scanf("%d", &n);
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) return 1;

    for (int i = 0; i < n; i++) {
        scanf("%d %49s %f", &id, name, &mark);
        fprintf(file, "%d %s %.2f\n", id, name, mark);
    }

    fclose(file);
    puts("Student records saved");
    return 0;
}
