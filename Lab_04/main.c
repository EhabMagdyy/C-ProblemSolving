#include "myString.h"
#include <stdio.h>

#define ARRAY_SIZE  30

void printString(char* str){
    for(uint8_t i = 0 ; '\0' != str[i] ; i++){
        printf("%c", str[i]);
    }
    printf("\n");
}

int main(){
    char str1[ARRAY_SIZE] = "ITI-9Months";
    char str2[ARRAY_SIZE] = {'\0'};
    char str3[ARRAY_SIZE] = " Intake-46";

    printf("============ strcpy ===============\n");
    printf("> Before strcopy\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);
    myStrcpy(str2, str1);
    printf("> After strcopy\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);

    printf("\n============ strncpy ===============\n");
    printf("> Before strncpy\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);  
    myStrncpy(str2, str1, 4);
    printf("> After strncpy\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);

    printf("\n============ strcmp ===============\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);
    printf("Str3: ");
    printString(str3);
    printf("Str1 Compared to str2: %hhd\n", myStrcmp(str1, str2));
    printf("Str1 Compared to str3: %hhd\n", myStrcmp(str1, str3));

    printf("\n============ strncmp ===============\n");
    printf("Str1: ");
    printString(str1);
    printf("Str2: ");
    printString(str2);
    printf("Str3: ");
    printString(str3);
    printf("Str1 Compared to str2 (First 4 chars): %hhd\n", myStrncmp(str1, str2, 4));
    printf("Str1 Compared to str3 (First 4 chars): %hhd\n", myStrncmp(str1, str3, 4));

    printf("\n============ strcat ===============\n");
    printf("> Before strcat\n");
    printf("Str1: ");
    printString(str1);
    printf("Str3: ");
    printString(str3);
    myStrcat(str1, str3);
    printf("> After strcat\n");
    printf("Str1: ");
    printString(str1); 
    printf("Str3: ");
    printString(str3);

    printf("============ strncat ===============\n");
    printf("> Before strncat\n");
    printf("Str1: ");
    printString(str1);
    printf("Str3: ");
    printString(str3);
    myStrncat(str1, str3, 6);
    printf("> After strncat\n");
    printf("Str1: ");
    printString(str1);
    printf("Str3: ");
    printString(str3);

    printf("\n============ strlen ===============\n");
    printf("Length of Str1: %u\n", myStrlen(str1));
    printf("Length of Str3: %u\n", myStrlen(str3));

    printf("============= myStrchr ==============\n");
    printf("Str1: ");
    printString(str1);
    printf("Character 'T' found at: %s\n", myStrchr(str1, 'T'));
    printf("Character '4' found at: %s\n", myStrchr(str1, '4'));

    printf("\n============ strstr ===============\n");
    printf("Str1: ");
    printString(str1);
    printf("Str3: ");
    printString(str3);
    printf("Str1 contains Str3: %s\n", myStrstr(str1, str3) ? "Yes" : "No");

    printf("\n============ strtok ===============\n");
    char str[] = "Hi,Ehab,This,is,C";
    printf("Original string: ");
    printString(str);
    char* token = myStrtok(str, ",");

    printf("Tokens:\n");
    while(token != NULL){
        printString(token);
        token = myStrtok(NULL, ",");
    }

    printf("\n============ memset ===============\n");
    char buffer[20];
    myMemset(buffer, 'E', sizeof(buffer));
    printf("Buffer after memset: ");
    printString(buffer);

    printf("\n============ memcmp ===============\n");
    char buffer1[] = "HelloEhab";
    char buffer2[] = "HelloEhab";
    char buffer3[] = "HelloThere";
    printf("Comparing buffer1 and buffer2: %d\n", myMemcmp(buffer1, buffer2, sizeof(buffer1)));
    printf("Comparing buffer1 and buffer3: %d\n", myMemcmp(buffer1, buffer3, sizeof(buffer1))); 

    return 0;
}