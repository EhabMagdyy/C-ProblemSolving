#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1
#define ARRAY_SIZE 256

void SwapLowUpCases(char* str) {
    while (*str) {
        if (islower((unsigned char)*str)) {
            *str = toupper((unsigned char)*str);
        } else if (isupper((unsigned char)*str)) {
            *str = tolower((unsigned char)*str);
        }
        str++;
    }
}

int main(void) {
    char inputStr[ARRAY_SIZE];

    printf("Enter a string: ");
    if (fgets(inputStr, sizeof(inputStr), stdin) == NULL) {
        printf("Error reading input!\n");
        return 1;
    }

    size_t len = strlen(inputStr);
    if (len > 0 && inputStr[len - 1] == '\n') {
        inputStr[len - 1] = '\0';
    }

    SwapLowUpCases(inputStr);

    printf("Modified string: %s\n", inputStr);

    return 0;
}