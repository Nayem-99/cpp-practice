#include <iostream>
using namespace std;
int main() {
    string name;
    int base, height;
    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the height: ";
    cin >> height;
    int area = base * height;
    cout << "The area of the parallelogram is: " << area << endl;
    return 0;
}