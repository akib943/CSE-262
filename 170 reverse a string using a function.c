#include <stdio.h>

void reverseString(char s[]) {
    int length = 0;
    while (s[length] != '\0' && s[length] != '\n') length++;

    for (int i = 0; i < length / 2; i++) {
        char temp = s[i];
        s[i] = s[length - 1 - i];
        s[length - 1 - i] = temp;
    }
    s[length] = '\0';
}

int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);
    reverseString(s);
    printf("%s\n", s);
    return 0;
}
