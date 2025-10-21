#include "0_datatypes.h"

int main(){
    uint32_t seconds = 0, minutes = 0, hours = 0;
    
    printf("Enter Number of Seconds: ");
    scanf("%u", &seconds);

    hours = seconds / 3600;
    seconds %= 3600;
    minutes = seconds / 60;
    seconds %= 60;

    printf("%u Hours - %u Minutes - %u Seconds", hours, minutes, seconds);

    return 0;
}