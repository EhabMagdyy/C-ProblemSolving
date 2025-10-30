#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1

void Sort_Descending(uint8_t* arr, uint8_t n){
    if(arr == NULL || n < 2) return;

    uint8_t i = 0, j = 0, temp = 0;
    for(i = 0; i < n - 1; i++){
        uint8_t isSorted = 1;
        for(j = 0; j < n - i - 1; j++){
            if(*(arr + j) < *(arr + j + 1)){
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
                isSorted = 0;
            }
        }
        if(isSorted) break;
    }
}

int main(void) {
    uint8_t n = 0, i = 0;

    printf("Enter Number of elements: ");
    if(scanf("%hhu", &n) != SCANF_1_SUCCESSFUL_ASSIGN){
        printf("Invalid input! Please enter a valid number\n");
        return 1;
    }

    if(n == 0){
        printf("Number of elements must be greater than 0\n");
        return 1;
    }

    uint8_t *ptr = (uint8_t *)malloc(n * sizeof(uint8_t));
    if(ptr == NULL){
        printf("No Available Space!\n");
        return 1;
    }

    printf("Enter %hhu elements:\n", n);
    for(i = 0; i < n; i++){
        printf("Element %d: ", i + 1);
        if(scanf("%hhu", ptr + i) != SCANF_1_SUCCESSFUL_ASSIGN){
            printf("Invalid input! Please enter integers only.\n");
            free(ptr);
            return 1;
        }
    }

    Sort_Descending(ptr, n);

    printf("Elements in Descending Order:\n");
    for(i = 0 ; i < n ; i++){
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    free(ptr);
    return 0;
}