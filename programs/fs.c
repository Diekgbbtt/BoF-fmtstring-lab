#include <stdio.h>
#include <stdint.h>
#include <string.h>

void function(uint32_t a, uint32_t b, uint32_t c) {
    struct {
        uint32_t buf[2];
        char str[4];
    } local;
    local.buf[0] = 14;
    local.buf[1] = 15;
    strcpy(local.str, "ETH");

    printf("\nReading stack with a loop:\n");
    for (uint32_t *i = local.buf; i < &c + 1; i++)
        printf("Address %p stores %08x\n", i, *i);

    printf("\nReading stack with format string:\n");
    printf("%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n%08x\n");
}

int main() {
    printf("main() resides at %p\n", main);
    printf("function() resides at %p\n", function);
    function(1, 2, 3);
    return 0;
}

