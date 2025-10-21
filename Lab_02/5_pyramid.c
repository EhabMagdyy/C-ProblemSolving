#include <stdio.h>
#include "0_datatypes.h"

int main(){
    uint8_t number = 0;

    printf("Enter Number of rows: ");
    scanf("%hhu", &number);

    for(int8_t rows = 0 ; rows < number ; rows++){
        for(int8_t cols = -number+1 ; cols <= number-1 ; cols++){
            if(abs(cols) <= rows)
                printf(" * ");
            else
                printf("   ");
        }
        printf("\n");
    }

    return 0;
}