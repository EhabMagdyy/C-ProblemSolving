#include <stdio.h>
#include "0_datatypes.h"

int main() {
    uint8_t number = 0;
    uint64_t factorial = 1;

    printf("Enter Number (<66): ");
    scanf("%hhu", &number);

    for (uint32_t itr = 2; itr <= number; itr++) {
        factorial *= itr;
    }

    printf("Factorial of %u is %llu\n", number, factorial);

    return 0;
}
