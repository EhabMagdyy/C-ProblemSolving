#include "0_datatypes.h"

float64_t power(float64_t base, int32_t exp){
    float64_t result = 1.0;

    if(exp < 0){
        base = 1.0 / base;
        exp = -exp;
    }

    for(uint32_t itr = 0 ; itr < exp ; itr++){
        result *= base;
    }

    return result;
}

int main(){
    float64_t x1 = 0, y1 = 0, x2 = 0, y2 = 0, distance = 0;

    printf("Enter x1 y1: ");
    scanf("%lf %lf", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%lf %lf", &x2, &y2);
   
    distance = sqrt(power(x2 - x1, 2) + power(y2 - y1, 2));

    printf("Distance between points: %.3lf", distance);
    

    return 0;
}