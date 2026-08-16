#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "Enter any integer nubmer: ";
    cin >> number;
    if(number < 0){
        cout << "Absolute value of " << (-number) << endl;
    }
    else{
        cout << "Absolute value of " << number << endl;
    }
    return 0;
}