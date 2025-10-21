#include "0_datatypes.h"

int main() {
    int32_t divisor = 0;

    printf("Enter a number to divide by: ");
    scanf("%d", &divisor);

    if(divisor == 0) {
        printf("Division by zero!");
        return 1;
    }

    for(int32_t i = divisor ; i <= 100 ; i += divisor) {
        printf("%d ", i);
    }

    return 0;
}