int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++)
        s[i] = (char)tolower((unsigned char)s[i]);

    printf("%s", s);
    return 0;
}
