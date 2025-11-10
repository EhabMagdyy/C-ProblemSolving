#include "0_datatypes.h"
#include <stdio.h>

STD_ReturnType DecimalToBinary(uint32_t decimalNumber){
    STD_ReturnType ret = STD_SUCCESS;
    uint8_t binary[32];
    int8_t index = 0;

    while(decimalNumber > 0){
        binary[index++] = decimalNumber % 2;
        decimalNumber /= 2;
    }

    printf("Binary: ");
    for(int8_t i = index - 1; i >= 0; i--){
        printf("%u", binary[i]);
    }
    printf("\n");

    return ret;
}

int main(void){
    uint32_t num = 0;

    printf("Enter a decimal number: ");
    if(scanf("%u", &num) != 1){
        printf("Invalid input!\n");
        return 1;
    }

    if(DecimalToBinary(num) == STD_ERROR){
        printf("Error converting number.\n");
    }

    return 0;
}
