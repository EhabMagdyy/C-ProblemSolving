#include "0_datatypes.h"
#include <stdio.h>

#define MAX_STRING_LENGTH 50

STD_ReturnType ReverseString(char* str, uint32_t length, char* reversedStr){
    STD_ReturnType ret = STD_SUCCESS;
    uint8_t index = 0;
    
    if(str == NULL){
        ret = STD_ERROR;
    }
    else{
        while(index < length){
            reversedStr[index] = str[length-index-1];
            index++;
        }
        reversedStr[index] = '\0';
    }

    return ret;
}

int main(){
    STD_ReturnType ret = STD_SUCCESS;

    char str[MAX_STRING_LENGTH];
    char reversedStr[MAX_STRING_LENGTH];
    uint32_t length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    while(str[length] != '\0' && str[length] != '\n'){
        length++;
    }

    ret = ReverseString(str, length, reversedStr);
    if(ret == STD_SUCCESS){
        printf("Reversed string: %s\n", reversedStr);
    }
    else{
        printf("Error: NULL string provided.\n");
    }



    return 0;
}