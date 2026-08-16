#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "Enter any integer number: ";
    cin >> number;
    if(number > 0) {
        cout << "It is a positive number." << endl;
    }
    if (number < 0) {
        cout << "It is a negative number." << endl;
    }
    if (number == 0) {
        cout << "It is zero." << endl;
    }
    return 0;
}