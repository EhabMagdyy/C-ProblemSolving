#include <stdio.h>
#include "0_datatypes.h"

#define MAX_NUMBER      10

int main() {
    uint8_t number = 0;

    printf("Enter Number: ");
    scanf("%hhu", &number);

    for (uint32_t itr = 1 ; itr <= MAX_NUMBER ; itr++) {
        printf("%u * %hhu = %u\n", itr, number, itr * number);
    }

    return 0;
}