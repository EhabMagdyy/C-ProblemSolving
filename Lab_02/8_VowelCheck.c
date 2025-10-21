#include <stdio.h>
#include "0_datatypes.h"

#define NUMBER_OF_VOWELS    5

int main(){
    char character = 0;
    uint8_t itr = 0;
    char vowels[NUMBER_OF_VOWELS] = {'a','e','i','u','o'};

    printf("Enter a Vowel: ");
    scanf("%c", &character);

    for(itr = 0 ; itr < NUMBER_OF_VOWELS ; itr++){
        if(character == vowels[itr]){
            printf("%c is a Vowel", character);
            break;
        }
    }
    if(NUMBER_OF_VOWELS == itr){
        printf("%c is a Constant", character);
    }

    return 0;
}