#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if(number == 10 || number == 20){
        cout << "The number is either 10 or 20." << endl;
    }
    else{
        cout << "The number is neither 10 nor 20." << endl;
    }
    return 0;
}