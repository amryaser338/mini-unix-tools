#include <stdio.h>

int cp_main(int argc, char *argv[]) {
    if (argc != 3) {
        return 1;   // error: wrong number of arguments
    }

    FILE *src = fopen(argv[1], "r");
    if (!src) {
        return 1;   // error: source file not found
    }

    FILE *dest = fopen(argv[2], "w");
    if (!dest) {
        fclose(src);
        return 1;   // error: destination file cannot be opened
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);   // copy character by character
    }

    fclose(src);
    fclose(dest);

    return 0;   // success
}
