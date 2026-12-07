int main(void) {
    char s[300], smallest[300];
    int smallestLen = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; ) {
        while (isspace((unsigned char)s[i])) i++;

        int start = i;
        while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;

        int len = i - start;
        if (len > 0 && (smallestLen == 0 || len < smallestLen)) {
            smallestLen = len;
            memcpy(smallest, s + start, len);
            smallest[len] = '\0';
        }
    }

    if (smallestLen > 0) printf("Smallest word: %s\n", smallest);
    else puts("No words found");

    return 0;
}
