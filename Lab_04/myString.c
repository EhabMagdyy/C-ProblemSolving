#include "myString.h"
#include <stdio.h>

void myStrcpy(char* dest, const char* src){
    uint32_t index = 0;
    if(NULL == dest || NULL == src){
        printf("Error! Passing a NULL Pointer.\n");
        return;
    }
    else{
        for(index ; '\0' != src[index] ; index++){
            dest[index] = src[index];
        }
        dest[index] = '\0';
    }
}

void myStrncpy(char* dest, const char* src, uint32_t n){
    uint32_t index = 0;
    if(NULL == dest || NULL == src){
        printf("Error! Passing a NULL Pointer.\n");
        return;
    }
    else{
        for(index ; index < n && '\0' != src[index] ; index++){
            dest[index] = src[index];
        }
        dest[index] = '\0';
    }
}

int8_t myStrcmp(const char* str1, const char* str2){
    uint32_t index = 0;
    if(NULL == str1 || NULL == str2){
        printf("Error! Passing a NULL Pointer.\n");
        return -2;
    }
    else{
        for(index ; '\0' != str1[index] && '\0' != str2[index] ; index++){
            if(str1[index] > str2[index])
                return 1;
            else if(str1[index] < str2[index])
                return -1;
        }
        if('\0' == str1[index] && '\0' == str2[index])
            return 0;
        else if('\0' != str1[index])
            return 1;
        else 
            return -1;
    }
}

int8_t myStrncmp(const char* str1, const char* str2, uint32_t n){
    uint32_t index = 0;
    if(NULL == str1 || NULL == str2){
        printf("Error! Passing a NULL Pointer.\n");
        return -2;
    }
    else{
        for(index ; index < n && '\0' != str1[index] && '\0' != str2[index] ; index++){
            if(str1[index] > str2[index])
                return 1;
            else if(str1[index] < str2[index])
                return -1;
        }
        if(index == n)
            return 0;
        else if('\0' == str1[index] && '\0' == str2[index])
            return 0;
        else if('\0' != str1[index])
            return 1;
        else 
            return -1;
    }
}

void myStrcat(char* dest, const char* src){
    uint32_t destIndex = 0, srcIndex = 0;
    if(NULL == dest || NULL == src){
        printf("Error! Passing a NULL Pointer.\n");
        return;
    }
    else{
        for(destIndex ; '\0' != dest[destIndex] ; destIndex++);
        for(srcIndex ; '\0' != src[srcIndex] ; srcIndex++){
            dest[destIndex + srcIndex] = src[srcIndex];
        }
        dest[destIndex + srcIndex] = '\0';
    }
}

void myStrncat(char* dest, const char* src, uint32_t n){
    uint32_t destIndex = 0, srcIndex = 0;
    if(NULL == dest || NULL == src){
        printf("Error! Passing a NULL Pointer.\n");
        return;
    }
    else{
        for(destIndex ; '\0' != dest[destIndex] ; destIndex++);
        for(srcIndex ; srcIndex < n && '\0' != src[srcIndex] ; srcIndex++){
            dest[destIndex + srcIndex] = src[srcIndex];
        }
        dest[destIndex + srcIndex] = '\0';
    }
}

uint32_t myStrlen(const char* str){
    uint32_t index = 0;
    if(NULL == str){
        printf("Error! Passing a NULL Pointer.\n");
        return -1;
    }
    else{
        for(index ; '\0' != str[index] ; index++);
    }
    return index;
}

const char* myStrchr(const char* str, char ch){
    if(NULL == str){
        printf("Error! Passing a NULL Pointer.\n");
        return NULL;
    }
    for(uint32_t index = 0; '\0' != str[index]; index++){
        if(str[index] == ch)
            return &str[index];
    }
    return NULL;
}

const char* myStrstr(const char* haystack, const char* needle){
    if(NULL == haystack || NULL == needle){
        printf("Error! Passing a NULL Pointer.\n");
        return NULL;
    }
    if('\0' == needle[0])
        return haystack;

    for(uint32_t i = 0; haystack[i] != '\0'; i++){
        uint32_t j = 0;
        while(needle[j] != '\0' && haystack[i + j] == needle[j]){
            j++;
        }
        if(needle[j] == '\0'){
            return &haystack[i];
        }
    }
    return NULL;
}

#include <stdio.h>

char* myStrtok(char* str, const char* delim)
{
    static char* nextToken = NULL;
    if(str != NULL)
        nextToken = str; 

    if(nextToken == NULL)
        return NULL;

    char* tokenStart = nextToken;
    while(*tokenStart && myStrchr(delim, *tokenStart))
        tokenStart++;

    if(*tokenStart == '\0'){
        nextToken = NULL;
        return NULL; 
    }

    char* tokenEnd = tokenStart;
    while(*tokenEnd && !myStrchr(delim, *tokenEnd))
        tokenEnd++;

    if(*tokenEnd){
        *tokenEnd = '\0';
        nextToken = tokenEnd + 1;
    } else {
        nextToken = NULL;
    }

    return tokenStart;
}

void *myMemset(void *dest, int ch, uint32_t count){
    unsigned char* ptr = (unsigned char*)dest;
    unsigned char value = (unsigned char)ch;

    if(NULL == ptr){
        printf("Error! Passing a NULL Pointer.\n");
        return NULL;
    }
    for(uint32_t index = 0 ; index < count ; index++){
        ptr[index] = value;
    }
    return NULL;
}

int32_t myMemcmp(const void* ptr1, const void* ptr2, uint32_t count){
    const uint8_t* cPtr1 = ptr1;
    const uint8_t* cPtr2 = ptr2;

    for (uint32_t i = 0; i < count; ++i) {
        if (cPtr1[i] != cPtr2[i]) {
            return (int32_t)cPtr1[i] - (int32_t)cPtr2[i];
        }
    }
    return 0;
}