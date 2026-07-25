#include <iostream>
using namespace std;
int main() { 
    int a = 10;
    cout << "Initial value of a: " << a << endl;
    a--; // Decrementing the value of a by 1
    cout << "Value of a after decrement: " << a << endl;
    cout << "Value of a after decrement using prefix operator: " << --a << endl; // Decrementing and then printing
    return 0;
}