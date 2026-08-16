#include <iostream>
using namespace std;
int main() {
    int age;
    string citizenship;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your citizenship (yes/no): ";
    cin >> citizenship;
    if(age >= 18 && citizenship == "yes"){
        cout << "You are eligible to vote." << endl;
    }
    else{
        cout << "You are not eligible to vote." << endl;
    }
    return 0;
}