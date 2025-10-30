#include "0_common.h"

#define SCANF_1_SUCCESSFUL_ASSIGN	1
#define ARRAY_SIZE 256

void CopyString(char* dest, const char* src) {
    while (*src) {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

int main(void) {
    char source[ARRAY_SIZE];
    char destination[ARRAY_SIZE];

    printf("Enter the source string: ");
    if (fgets(source, sizeof(source), stdin) == NULL) {
        printf("Error reading input!\n");
        return 1;
    }

    size_t len = strlen(source);
    if (len > 0 && source[len - 1] == '\n') {
        source[len - 1] = '\0';
    }

    CopyString(destination, source);

    printf("Copied string: %s\n", destination);

    return 0;
}