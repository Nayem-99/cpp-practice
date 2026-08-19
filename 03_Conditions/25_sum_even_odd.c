#include <stdio.h>
int main() {
    int a = 3, b = 4;
    if ((a + b) % 2 == 0)
        printf("Sum is even\n");
    else
        printf("Sum is odd\n");
    return 0;
}