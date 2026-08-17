#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "Enter first angle: ";
    cin >> a;
    cout << "Enter second angle: ";
    cin >> b;
    cout << "Enter third angle: ";
    cin >> c;
    if(a + b + c == 180 && a > 0 && b > 0 && c > 0){
        cout << "The triangle is valid." << endl;
    }
    else{
        cout << "The triangle is not valid." << endl;
    }
    return 0;
}