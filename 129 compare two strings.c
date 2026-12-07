int main(void) {
    char a[200], b[200];
    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    int result = strcmp(a, b);
    if (result == 0) puts("Strings are equal");
    else if (result < 0) puts("First string comes before second");
    else puts("First string comes after second");
    return 0;
}
