#include "0_datatypes.h"

int main() {
    int8_t month = 0;
    const char *months[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };

    printf("Enter month number (1-12): ");
    scanf("%hhu", &month);

    if(month >= 1 && month <= 12){
        printf("Month -> %s", months[month - 1]);
    }
    else{
        printf("Invalid month number!");
    }

    return 0;
}