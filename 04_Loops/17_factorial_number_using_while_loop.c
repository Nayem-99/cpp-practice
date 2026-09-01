#include <iostream>
using namespace std;
int main(){

    int n, fact = 1, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    i = 1;
    while(i <= n){
        fact *= i;
        i++;
    }
    printf("Factorial of %d is: %d", n, fact);

    return 0;
}