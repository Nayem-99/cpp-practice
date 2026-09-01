#include <iostream>
using namespace std;
int main() {

    int number, i, fact = 1;
    cout << "Enter Your Factorial Number: ";
    cin >> number;

    for(i = 1; i <= number; i++){
        fact = fact * i;
    }
    cout << "Factorial of " << number << " is: " << fact << endl;

    return 0;
}