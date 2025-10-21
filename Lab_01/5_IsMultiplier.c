#include "0_datatypes.h"

int main() {
    int32_t num1 = 0, num2 = 0, multiplier = 0;

    printf("Enter Two Numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 == num2) {
        printf("Same Number.");
    }
    else if (num1 > num2) {
        if (num1 % num2 == 0) {
            multiplier = num1 / num2;
            printf("%d * %d = %d", num2, multiplier, num1);
        } else {
            printf("The two numbers are not multiples.");
        }
    }
    else {
        if (num2 % num1 == 0) {
            multiplier = num2 / num1;
            printf("%d * %d = %d", num1, multiplier, num2);
        } else {
            printf("The two numbers are not multiples.");
        }
    }

    return 0;
}
