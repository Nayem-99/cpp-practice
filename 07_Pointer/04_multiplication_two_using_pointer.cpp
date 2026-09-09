#include <iostream>
using namespace std;
int main(){

    int num1 = 5, num2 = 10;
    int *ptr1, *ptr2;
    ptr1 = &num1;
    ptr2 = &num2;

    int mul = *ptr1 * *ptr2;
    cout << "Multiplication two number using pointer: " << mul << endl;


    return 0;
}