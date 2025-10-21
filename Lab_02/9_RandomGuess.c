#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "0_datatypes.h"

int main() {
    uint8_t guess = 0;
    uint8_t randomNumber = 0;

    srand(time(NULL));

    randomNumber = (rand() % 100) + 1;

    printf("Guess the number (between 1 & 100): ");

    while (1){
        scanf("%hhu", &guess);

        if(guess < randomNumber){
            printf("Higher, Try again: ");
        } 
        else if(guess > randomNumber){
            printf("Lower, Try again: ");
        } 
        else{
            printf("Correct!!!");
            break;
        }
    }

    return 0;
}
