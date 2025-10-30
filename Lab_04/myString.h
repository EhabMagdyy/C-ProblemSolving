#include "DataTypes.h"

void myStrcpy(char* dest, const char* src);
void myStrncpy(char* dest, const char* src, uint32_t n);
int8_t myStrcmp(const char* str1, const char* str2);
int8_t myStrncmp(const char* str1, const char* str2, uint32_t n);
void myStrcat(char* dest, const char* src);
void myStrncat(char* dest, const char* src, uint32_t n);
uint32_t myStrlen(const char* str);
const char* myStrchr(const char* str, char ch);
const char* myStrstr(const char* haystack, const char* needle);
char* myStrtok(char* str, const char* delimiters);