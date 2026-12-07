int main(void) {
    char s[200], line[20];
    fgets(s, sizeof(s), stdin);
    fgets(line, sizeof(line), stdin);
    char target = line[0];

    int write = 0;
    for (int read = 0; s[read] != '\0'; read++)
        if (s[read] != target) s[write++] = s[read];

    s[write] = '\0';
    printf("%s", s);
    return 0;
}
