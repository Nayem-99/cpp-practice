#include <stdio.h>
int main() {
    int n = 50;
    if (n % 10 == 0)
        printf("Ends in zero\n");
    else
        printf("Does not end in zero\n");
    return 0;
}