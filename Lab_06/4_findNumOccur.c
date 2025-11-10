#include "0_datatypes.h"
#include <stdio.h>

#define MAX_SIZE        50

STD_ReturnType CountOccurrence(const int32_t *arr, uint16_t size, int32_t number, uint16_t *count){
    STD_ReturnType ret = STD_SUCCESS;

    if(arr == NULL || count == NULL || size == 0){
        ret = STD_ERROR;
    } else {
        *count = 0;
        for(uint16_t i = 0; i < size; i++){
            if(arr[i] == number){
               (*count)++;
            }
        }
    }

    return ret;
}

int main(void){
    int32_t arr[MAX_SIZE];
    uint16_t n = 0;
    int32_t num = 0;
    uint16_t count = 0;

    printf("Enter number of elements: ");
    if(scanf("%hu", &n) != 1 || n == 0 || n > MAX_SIZE){
        printf("Invalid input, valid Range: [1-%d]\n", MAX_SIZE);
        return 1;
    }

    printf("Enter %hu elements:\n", n);
    for(uint16_t i = 0; i < n; i++){
        if(scanf("%d", &arr[i]) != 1){
            printf("Invalid input\n");
            return 1;
        }
    }

    printf("Enter number to find its occurrence: ");
    scanf("%d", &num);

    if(CountOccurrence(arr, n, num, &count) == STD_ERROR){
        printf("Error in counting occurrences.\n");
    } 
    else {
        printf("The number %d occurred %hu times in the array\n", num, count);
    }

    return 0;
}
