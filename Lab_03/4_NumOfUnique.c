#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1
#define MAX_NUMBER                  10

int main(void) {
    uint8_t n = 0, sum = 0;
    uint8_t i = 0;
    uint8_t freqArr[MAX_NUMBER] = {0};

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
        else if(*(ptr+i) >= MAX_NUMBER){
            printf("Invalid input! Please enter integers between 0 & %d\n", MAX_NUMBER);
            free(ptr);
            return 1;
        }
    }

    for(i = 0 ; i < n ; i++){
        freqArr[*(ptr+i)]++;
    }
    printf("Unique numbers: ");
    for(i = 0 ; i < MAX_NUMBER ; i++){
        if(freqArr[i] == 1){
            printf("%d ", i);
        }
    }
    printf("\n");

    free(ptr);
    return 0;
}