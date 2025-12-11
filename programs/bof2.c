// How to compile:
// sudo apt-get install gcc-multilib
// gcc -o bof bof.c

#include <stdio.h>
#include <string.h>

void checkpass();
void wrong_password();
void correct_password();

int main() {
    checkpass();
    return 0;
}

void checkpass() {
    // Store local variables in a struct so GCC doesn't reorder them
    struct {
        char user_input[8];
        void (*result_function)(void);
    } local;
    // Store the address of the function `wrong_password` on the stack
    local.result_function = wrong_password;
    printf("Address of the correct_password function: %p\n", correct_password);
    // Optional task: can you find the address without the program printing it?

    printf("Please enter your password: ");
    scanf("%s", local.user_input);
    // Disregard the user input and call the `wrong_password` function
    local.result_function();
}

void wrong_password() {
    printf("Wrong password!\n");
}

void correct_password() {
    printf("Correct password!\n");
}
