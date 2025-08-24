#include <stdio.h>    // for printf and perror
#include <unistd.h>   // for getcwd function

int pwd_main() {
    char buffer[4096];   // buffer to store the current working directory

    // get current directory, check if it fails
    if (getcwd(buffer, sizeof(buffer)) == NULL) {
        perror("getcwd");   // print error message
        return 1;           // return error code
    }

    printf("%s\n", buffer); // print the current working directory
    return 0;               // success
}
