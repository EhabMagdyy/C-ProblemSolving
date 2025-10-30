#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1

int main(void) {
    uint8_t n = 0;
    int16_t i = 0;

    printf("Enter Number of elements: ");
    if(scanf("%hhu", &n) != SCANF_1_SUCCESSFUL_ASSIGN){
        printf("Invalid input! Please enter a valid number\n");
        return 1;
    }

    if(n == 0){
        printf("Number of elements must be greater than 0\n");
        return 1;
    }

    int32_t *ptr = (int32_t *)malloc(n * sizeof(int32_t));
    if(ptr == NULL){
        printf("No Available Space!\n");
        return 1;
    }

    printf("Enter %hhu elements:\n", n);
    for(i = 0; i < n; i++){
        printf("Element %d: ", i + 1);
        if(scanf("%d", ptr + i) != SCANF_1_SUCCESSFUL_ASSIGN){
            printf("Invalid input! Please enter integers only.\n");
            free(ptr);
            return 1;
        }
    }

    printf("Elements in Reverse: ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    free(ptr);
    return 0;
}