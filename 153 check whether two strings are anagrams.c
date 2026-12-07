int main(void) {
    char a[200], b[200];
    int count[256] = {0};

    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);

    for (int i = 0; a[i] != '\0'; i++) {
        unsigned char c = (unsigned char)a[i];
        if (!isspace(c)) count[(unsigned char)tolower(c)]++;
    }

    for (int i = 0; b[i] != '\0'; i++) {
        unsigned char c = (unsigned char)b[i];
        if (!isspace(c)) count[(unsigned char)tolower(c)]--;
    }

    int anagram = 1;
    for (int i = 0; i < 256; i++)
        if (count[i] != 0) anagram = 0;

    puts(anagram ? "Anagrams" : "Not anagrams");
    return 0;
}
