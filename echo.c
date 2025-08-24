#include <stdio.h>   // for printf

int echo_main(int argc, char *argv[]) {
    // loop through arguments (skip argv[0] which is program name)
    for (int i = 1; i < argc; i++) {
        printf("%s", argv[i]);   // print each argument

        if (i < argc - 1) {      // if not the last argument
            printf(" ");         // print a space between words
        }
    }

    printf("\n");  // print newline at the end
    return 0;      // success
}
