#include <iostream>
using namespace std;
int main() {
    const double PI = 3.14159;
    int a, b;
    cout << "Enter the lengths of the semi-major axis (a) and semi-minor axis (b) of the ellipse: ";
    cin >> a >> b;
    double area = PI * a * b;
    cout << "The area of the ellipse is: " << area << endl;
    return 0;
}