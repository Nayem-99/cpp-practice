#include <iostream>
#include <iomanip> // For formatting output
using namespace std;
int main() {
    int a = 100;
    float b = 3.14159;
    cout << "Explain CPP Formatting Output" << endl;
    cout << "Initial value of a: " << a << endl;
    cout << "Showpoint formatting: " << showpoint << a << endl; // Show decimal point
    cout << "Fixed formatting: " << fixed << a << endl; // Fixed-point notation
    cout << "Scientific formatting: " << scientific << a << endl; // Scientific notation
    cout << "Precision formatting: " << setprecision(2) << b << endl; // Set precision
    return 0;
}