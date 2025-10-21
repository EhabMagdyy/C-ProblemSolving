#include "0_datatypes.h"

int main(){
    uint32_t days = 0, weeks = 0, years = 0;
    printf("Enter Number of Days: ");
    scanf("%u", &days);

    years = days / 365;
    days %= 365;
    weeks = days / 7;
    days %= 7;

    printf("%u Years - %u Weeks - %u Days", years, weeks, days);

    return 0;
}