#include <iostream>
using namespace std;
int main() {
    int avobeLength, underLength, height;
    cout << "Enter the avobe length of the trapezium: ";
    cin >> avobeLength;
    cout << "Enter the under length of the trapezium: ";
    cin >> underLength;
    cout << "Enter the height of the trapezium: ";
    cin >> height;
    float area = 0.5 * (avobeLength + underLength) * height;
    cout << "The area of the trapezium is: " << area << endl;
    return 0;
}