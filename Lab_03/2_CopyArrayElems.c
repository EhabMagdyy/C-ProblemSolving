#include "0_common.h"

int main(void) {
    uint16_t i = 0;
    int arr1[5] = {1,2,3,4,5};
    int arr2[5] = {0};
    

    printf("New array elements: ");
    for (i = 0; i < 5; i++) {
        arr2[i] = arr1[i];  
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}