int main(void) {
    char s[200];
    int count = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++)
        if (isdigit((unsigned char)s[i])) count++;

    printf("Digits: %d\n", count);
    return 0;
}
