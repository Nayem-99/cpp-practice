#include <iostream>
using namespace std;
int main() {
    int a = 10;
    cout << "Initial value of a: " << a << endl;
    a++; // Incrementing the value of a by 1
    cout << "Value of a after increment: " << a << endl;
    cout << "Value of a after increment using prefix operator: " << ++a << endl; // Incrementing and then printing
    return 0;
}