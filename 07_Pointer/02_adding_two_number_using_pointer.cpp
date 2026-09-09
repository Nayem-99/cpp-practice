#include <iostream>
using namespace std;
int main(){

    int num1 = 20, num2 = 30;
    // Pointer Variable Create 
    int *ptr1, *ptr2; //  This indecated the value of num1 and num2

    ptr1 = &num1;
    ptr2 = &num2;

    int sum = *ptr1 + *ptr2;
    cout << "Adding Two Number Using Ponter: " << sum << endl;



    return 0;
}