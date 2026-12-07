int main(void) {
    char source[200], copy[200];
    fgets(source, sizeof(source), stdin);
    source[strcspn(source, "\n")] = '\0';
    strcpy(copy, source);
    printf("Copied string: %s\n", copy);
    return 0;
}
