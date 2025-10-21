#include <stdio.h>
#include "0_datatypes.h"

int main(){
    uint32_t num1 = 0, num2 = 0;

    printf("Enter Range: ");
    scanf("%u %u", &num1, &num2);

    for(uint32_t itr = num1 ; itr <= num2 ; itr++){
        printf("%d -> ", itr);
        uint8_t isOdd = (itr % 2);
        if(1 == isOdd){
            printf("Odd\n");
        }
        else{
            printf("Even\n");
        }
    }


    return 0;
}