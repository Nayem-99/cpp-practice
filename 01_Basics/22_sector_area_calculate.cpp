#include <iostream>
using namespace std;
int main() {
    int radius, angle;
    cout << "Enter the radius of the sector: ";
    cin >> radius;
    cout << "Enter the angle of the sector (in degrees): ";
    cin >> angle;
    double area = (3.14159 * radius * radius * angle);
    cout << "The area of the sector is: " << area << endl;
    return 0;
}