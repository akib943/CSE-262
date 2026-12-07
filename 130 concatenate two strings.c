int main(void) {
    char a[200], b[200];
    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    strcat(a, b);
    printf("Concatenated string: %s\n", a);
    return 0;
}
