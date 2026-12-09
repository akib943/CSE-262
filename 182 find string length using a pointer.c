#include <stdio.h>

int main(void)
{
    char text[200];
    int length = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    char *p = text;
    while (*p != '\0' && *p != '\n') {
        length++;
        p++;
    }

    printf("String length: %d\n", length);
    return 0;
}
