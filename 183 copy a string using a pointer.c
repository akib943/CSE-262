#include <stdio.h>

int main(void)
{
    char source[200], destination[200];

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    char *src = source;
    char *dest = destination;

    while (*src != '\0' && *src != '\n')
        *dest++ = *src++;

    *dest = '\0';

    printf("Copied string: %s\n", destination);
    return 0;
}
