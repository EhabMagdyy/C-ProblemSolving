#include "0_datatypes.h"
#include <stdio.h>

#define FREQUENCY_ARRAY_SIZE 10

int main(){
    uint8_t arr[] = {3, 2, 8, 3, 6, 5 , 1, 5, 7, 8, 2, 9, 3, 7};
    uint8_t length = sizeof(arr) / sizeof(arr[0]);
    uint8_t freqArr[FREQUENCY_ARRAY_SIZE] = {0};
    uint8_t sumOfUnique = 0;

    for(uint8_t index = 0 ; index < length ; index++){
        freqArr[arr[index]]++;
    }
    printf("Unique elements in the array: ");
    for(uint8_t index = 0 ; index < FREQUENCY_ARRAY_SIZE ; index++){
        if(freqArr[index] == 1){
            printf("%u ", index);
            sumOfUnique += index;
        }
    }
    printf("\nSum of unique elements in the array: %u\n", sumOfUnique);

    return 0;
}