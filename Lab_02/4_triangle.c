#include <stdio.h>
#include "0_datatypes.h"

int main(){
    uint8_t number = 0;

    printf("Enter Number of rows: ");
    scanf("%hhu", &number);

    for(uint8_t rows = number ; rows > 0 ; rows--){
        for(uint8_t cols = 1 ; cols <= number ; cols++){
            if(cols >= rows)
                printf(" * ");
            else
                printf("   ");
        }
        printf("\n");
    }

    return 0;
}