#include <iostream>
using namespace std;
int main() {
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if(a < 0){
        a = -a;
    }
    if(a >= 0 && a <= 9){
        cout << "Single digit number" << endl;
    }
    else if(a >= 10 && a <= 99){
        cout << "Double digit number" << endl;
    }
    else{
        cout << "Number is greater than double digit" << endl;
    }
    return 0;
}