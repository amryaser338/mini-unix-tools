#include <stdio.h>

int mv_main(int argc, char *argv[]) {
    if (argc != 3) {
        return 1;   // error: wrong number of arguments
    }

    if (rename(argv[1], argv[2]) != 0) {
        return 1;   // error: source doesn’t exist or move failed
    }

    return 0;       // success
}
