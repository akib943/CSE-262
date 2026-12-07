int main(void) {
    char s[300], largest[300];
    int largestLen = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; ) {
        while (isspace((unsigned char)s[i])) i++;

        int start = i;
        while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;

        int len = i - start;
        if (len > largestLen) {
            largestLen = len;
            memcpy(largest, s + start, len);
            largest[len] = '\0';
        }
    }

    if (largestLen > 0) printf("Largest word: %s\n", largest);
    else puts("No words found");

    return 0;
}
