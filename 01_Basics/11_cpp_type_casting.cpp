#include <iostream>
using namespace std;
int main() {
    int a = 10;
    double b = 3.14;

    // Implicit type casting (automatic conversion)
    double result1 = a + b; // 'a' is implicitly converted to double
    cout << "Result of implicit casting: " << result1 << endl;

    // Explicit type casting (manual conversion)
    int result2 = static_cast<int>(b); // 'b' is explicitly converted to int
    cout << "Result of explicit casting: " << result2 << endl;

    return 0;
}