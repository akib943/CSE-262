#include <stdio.h>

void remove_newline(char *text)
{
    while (*text != '\0') {
        if (*text == '\n') {
            *text = '\0';
            return;
        }
        text++;
    }
}

int main(void)
{
    char first[200], second[200];

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);

    remove_newline(first);
    remove_newline(second);

    char *a = first;
    char *b = second;

    while (*a != '\0' && *a == *b) {
        a++;
        b++;
    }

    if (*a == *b)
        printf("The strings are equal.\n");
    else if (*a < *b)
        printf("The first string is smaller.\n");
    else
        printf("The first string is greater.\n");

    return 0;
}
