int main(void) {
    char s[200], oldLine[20], newLine[20];
    fgets(s, sizeof(s), stdin);
    fgets(oldLine, sizeof(oldLine), stdin);
    fgets(newLine, sizeof(newLine), stdin);

    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] == oldLine[0]) s[i] = newLine[0];

    printf("%s", s);
    return 0;
}
