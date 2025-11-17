#include <stdio.h>

void TOH(int n, char source, char auxiliary, char destination){
    if (n == 1){
        printf("Move disk 1 from rod %c to rod %c\n", source, destination);
        return;
    }
    TOH(n - 1, source, destination, auxiliary);
    printf("Move disk %d from rod %c to rod %c\n", n, source, destination);
    TOH(n - 1, auxiliary, source, destination);
}

int main() {
    int n = 3;
    TOH(n, 'A', 'B', 'C');
    return 0;
}