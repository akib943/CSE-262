int main(void) {
    char s[200];
    int count = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c) && !strchr("aeiouAEIOU", c)) count++;
    }

    printf("Consonants: %d\n", count);
    return 0;
}
