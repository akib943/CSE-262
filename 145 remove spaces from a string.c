int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);

    int write = 0;
    for (int read = 0; s[read] != '\0'; read++)
        if (s[read] != ' ') s[write++] = s[read];

    s[write] = '\0';
    printf("%s", s);
    return 0;
}
