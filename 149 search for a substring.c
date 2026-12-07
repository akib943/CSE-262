int main(void) {
    char s[200], sub[200];
    fgets(s, sizeof(s), stdin);
    fgets(sub, sizeof(sub), stdin);
    s[strcspn(s, "\n")] = '\0';
    sub[strcspn(sub, "\n")] = '\0';

    char *position = strstr(s, sub);
    if (position)
        printf("Substring found at index %ld\n", (long)(position - s));
    else
        puts("Substring not found");

    return 0;
}
