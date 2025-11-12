#include "0_datatypes.h"
#include <stdio.h>

uint8_t forLoop(uint32_t num){
    uint8_t count = 0;
    for(; num != 0 ; num = num / 10){
        count++;
    }
    return count;
}

uint8_t whileLoop(uint32_t num){
    uint8_t count = 0;
    while(num != 0){
        count++;
        num = num / 10;
    }
    return count;
}

uint8_t recursion(uint32_t num){
    if(num == 0){
        return 0;
    }
    return 1 + recursion(num / 10);
}

int main(){
    uint32_t num = 123456;
    uint8_t noOfDigits = 0;

    noOfDigits = forLoop(num);
    printf("Number of digits using for loop: %u\n", noOfDigits);

    noOfDigits = whileLoop(num);
    printf("Number of digits using while loop: %u\n", noOfDigits);

    noOfDigits = recursion(num);
    printf("Number of digits using recursion: %u\n", noOfDigits);

    return 0;
}