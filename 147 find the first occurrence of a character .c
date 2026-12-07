int main(void) {
    char s[200], line[20];
    fgets(s, sizeof(s), stdin);
    fgets(line, sizeof(line), stdin);

    char *position = strchr(s, line[0]);
    if (position)
        printf("First occurrence at index %ld\n", (long)(position - s));
    else
        puts("Character not found");

    return 0;
}
