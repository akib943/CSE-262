#include <stdio.h>

int stringLength(char s[]) {
    int length = 0;
    while (s[length] != '\0' && s[length] != '\n') length++;
    return length;
}

int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);
    printf("Length: %d\n", stringLength(s));
    return 0;
}
