#include <stdio.h>
#include "0_datatypes.h"

#define PRIME_NUMBER         1
#define NOT_PRIME_NUMBER     0

uint8_t isPrime(uint8_t num) {
    if(num == 2){
        return PRIME_NUMBER;
    }
    else if(num < 2 || num % 2 == 0){
        return NOT_PRIME_NUMBER;
    }
    else {/* Nothing */}

    for(uint8_t itr = 3 ; itr * itr <= num ; itr += 2){
        if(num % itr == 0)
            return NOT_PRIME_NUMBER;
    }

    return PRIME_NUMBER;
}

int main() {
    uint8_t num1 = 0, num2 = 0;

    printf("Enter a Range: ");
    scanf("%hhu %hhu", &num1, &num2);

    printf("Prime numbers between %hhu and %hhu: ", num1, num2);

    for(uint8_t itr = num1 ; itr <= num2 ; itr++) {
        uint8_t isAPrimeNum = isPrime(itr);
        if(PRIME_NUMBER == isAPrimeNum)
            printf("%hhu ", itr);
    }

    printf("\n");

    return 0;
}
