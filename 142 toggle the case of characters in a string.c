int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (islower(c)) s[i] = (char)toupper(c);
        else if (isupper(c)) s[i] = (char)tolower(c);
    }

    printf("%s", s);
    return 0;
}
