#include <iostream>
using namespace std;
int main(){

    int num1 = 20, num2 = 100;
    int *ptr1, *ptr2; 
    ptr1 = &num1;
    ptr2 = &num2;

    int rem =  *ptr1 % *ptr2;
    cout << "Remainder two number using pointer: " << rem << endl;


    return 0;
}