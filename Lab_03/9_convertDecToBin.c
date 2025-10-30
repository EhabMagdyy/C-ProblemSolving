#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1

void ConvertDecToBin(uint8_t decimal, char* binaryStr) {
    if (binaryStr == NULL) return;
    binaryStr[8] = '\0';
    for (int i = 7; i >= 0; --i) {              
        binaryStr[i] = (decimal % 2) ? '1' : '0';
        decimal /= 2;
    }
}   

int main(void) {
    uint8_t decimal = 0;
    char binStr[9];

    printf("Enter a decimal number (0-255): ");
    if(scanf("%hhu", &decimal) != SCANF_1_SUCCESSFUL_ASSIGN){
        printf("Invalid input! Please enter a valid number\n");
        return 1;
    }

    ConvertDecToBin(decimal, binStr);

    printf("Binary representation of %d is => %s\n", decimal, binStr);

    return 0;
}