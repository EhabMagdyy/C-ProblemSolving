#include "0_datatypes.h"
#include <stdio.h>

STD_ReturnType CountOnesZeros(uint32_t decimalNumber){
    STD_ReturnType ret = STD_SUCCESS;
    uint8_t binary[32];
    int8_t index = 0;
    uint8_t onesCount = 0;
    uint8_t zerosCount = 0;

    while(decimalNumber > 0){
        binary[index++] = decimalNumber % 2;
        decimalNumber /= 2;
        if (binary[index - 1] == 1) {
            onesCount++;
        } else {
            zerosCount++;
        }
    }

    printf("Binary Representation: ");
    for(int8_t i = index - 1; i >= 0; i--){
        printf("%u", binary[i]);
    }
    printf("\n");

    printf("Number of 1's: %u\n", onesCount);
    printf("Number of 0's: %u\n", zerosCount);

    return ret;
}

int main(void){
    uint32_t num = 0;

    printf("Enter a decimal number: ");
    if(scanf("%u", &num) != 1){
        printf("Invalid input!\n");
        return 1;
    }

    if(CountOnesZeros(num) == STD_ERROR){
        printf("Error converting number.\n");
    }

    return 0;
}
