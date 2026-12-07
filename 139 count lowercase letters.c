int main(void) {
    char s[200];
    int count = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++)
        if (islower((unsigned char)s[i])) count++;

    printf("Lowercase letters: %d\n", count);
    return 0;
}
