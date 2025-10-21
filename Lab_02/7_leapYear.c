#include <stdio.h>
#include "0_datatypes.h"

int main() {
    uint16_t year = 0;

    printf("Enter a Year: ");
    scanf("%hu", &year);

    if((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0))){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }

    return 0;
}
