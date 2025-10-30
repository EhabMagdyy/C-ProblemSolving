#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1

uint8_t CountWordsInString(const char* str) {
    if (str == NULL) return 0;

    uint8_t count = 0;
    uint8_t inWord = 0;

    while (*str) {
        if (isspace(*str)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            count++;
        }
        str++;
    }
    return count;
}

int main(void) {
    char inputStr[256];

    printf("Enter a string: ");
    if (fgets(inputStr, sizeof(inputStr), stdin) == NULL) {
        printf("Error reading input!\n");
        return 1;
    }

    size_t len = strlen(inputStr);
    if (len > 0 && inputStr[len - 1] == '\n') {
        inputStr[len - 1] = '\0';
    }

    size_t wordCount = CountWordsInString(inputStr);

    printf("Total number of words in the string: %zu\n", wordCount);

    return 0;
}