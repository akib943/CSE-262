int main(void) {
    char s[200];
    int counted[256] = {0};
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (counted[c]) continue;

        int frequency = 0;
        for (int j = 0; s[j] != '\0'; j++)
            if ((unsigned char)s[j] == c) frequency++;

        if (frequency > 1) {
            if (c == ' ') printf("[space]: %d\n", frequency);
            else printf("%c: %d\n", c, frequency);
        }
        counted[c] = 1;
    }

    return 0;
}
