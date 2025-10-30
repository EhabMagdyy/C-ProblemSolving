#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1

int main(void) {
    int16_t n = 0, max = 0, min = 0;
    uint16_t i = 0;

    printf("Enter Number of elements: ");
    if(scanf("%hu", &n) != SCANF_1_SUCCESSFUL_ASSIGN){
        printf("Invalid input! Please enter a valid number\n");
        return 1;
    }

    if(n == 0){
        printf("Number of elements must be greater than 0\n");
        return 1;
    }

    uint16_t *ptr = (uint16_t *)malloc(n * sizeof(uint16_t));
    if(ptr == NULL){
        printf("No Available Space!\n");
        return 1;
    }

    printf("Enter %hhu elements:\n", n);
    for(i = 0; i < n; i++){
        printf("Element %d: ", i + 1);
        if(scanf("%hu", ptr + i) != SCANF_1_SUCCESSFUL_ASSIGN){
            printf("Invalid input! Please enter integers only.\n");
            free(ptr);
            return 1;
        }
    }
    min = ptr[0]; max = ptr[0];
    for(i = 1 ; i < n ; i++){
        if(min > ptr[i])
            min = ptr[i];
        else if(max < ptr[i])
            max = ptr[i];
    }
    printf("Min: %hu - Max: %hu\n", min, max);

    free(ptr);
    return 0;
}