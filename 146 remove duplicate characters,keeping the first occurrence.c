int main(void) {
    char s[200];
    int seen[256] = {0};
    fgets(s, sizeof(s), stdin);

    int write = 0;
    for (int read = 0; s[read] != '\0'; read++) {
        unsigned char c = (unsigned char)s[read];
        if (!seen[c]) {
            seen[c] = 1;
            s[write++] = s[read];
        }
    }

    s[write] = '\0';
    printf("%s", s);
    return 0;
}
