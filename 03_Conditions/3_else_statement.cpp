#include <iostream> 
using namespace std;
int main() {
    int number;
    cout << "Enter your number : ";
    cin >> number;
    if(number >= 0) {
        cout << "It is a positive number." << endl;
    }
    else {
        cout << "It is not a positive number." << endl;
    }
    return 0;
}
