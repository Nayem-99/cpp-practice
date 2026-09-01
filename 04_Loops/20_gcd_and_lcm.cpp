#include <iostream>
using namespace std;
int main(){

    int number1, number2, n1, n2, rem, gcd, lcm;

    cout << "Enter Your Number - 1: ";
    cin >> number1;
    cout << "Enter Your Number - 2: ";
    cin >> number2;

    n1 = number1;
    n2 = number2;


    while(n2 != 0){

        rem = n1 % n2;
        n1 = n2;
        n2 = rem;
    }

    gcd = n1;

    lcm = (number1 * number2) / gcd;

    cout << "GCD: " << gcd << endl << "LCM: " << lcm << endl;


    return 0;
}