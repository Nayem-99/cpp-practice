#include <iostream>
using namespace std;
int main(){

    int num1 = 30, num2 = 30;
    int *ptr1, *ptr2;
    ptr1 = &num1;
    ptr2 = &num2;

    int sub = *ptr1 - *ptr2;
    cout << "Subtraction two number using pointer: " << sub << endl;

    return 0;
}