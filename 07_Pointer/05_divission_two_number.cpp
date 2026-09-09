#include <iostream>
using namespace std;
int main(){


    int num1 = 100, num2 = 11;
    int *ptr1, *ptr2;
    ptr1 = &num1;
    ptr2 = &num2;

    double div = (double) *ptr1 / *ptr2;
    cout << "Divission two number using pointer: " << div << endl;



    return 0;
}