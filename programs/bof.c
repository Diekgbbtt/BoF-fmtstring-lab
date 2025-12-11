// How to compile:
// sudo apt-get install gcc-multilib
// gcc -o bof bof.c

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define PASSWORD "GuessMe"

bool checkpass();

int main() {
    if (checkpass()) {
        printf("Correct password\n");
    } else {
        printf("Wrong password\n");
    }
    return 0;
}

bool checkpass() {
    // Store local variables in a struct so GCC doesn't reorder them
    struct {
        char user_input[8];
        char password[8];
    } local;

    strcpy(local.password, PASSWORD);

    printf("Please enter your password: ");
    scanf("%s", local.user_input);

    if (strcmp(local.user_input, local.password) == 0) {
        return true;
    } else {
        printf("Wrong password.\nTry again: ");
        scanf("%s", local.user_input);
        if (strcmp(local.user_input, local.password) == 0) {
            return true;
        } else {
            return false;
        }
    }
}
