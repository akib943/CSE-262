#include <stdio.h>

int main(void)
{
    char text[200];

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    char *end = text;
    while (*end != '\0' && *end != '\n')
        end++;

    if (*end == '\n')
        *end = '\0';

    if (end > text) {
        char *left = text;
        char *right = end - 1;

        while (left < right) {
            char temp = *left;
            *left++ = *right;
            *right-- = temp;
        }
    }

    printf("Reversed string: %s\n", text);
    return 0;
}
