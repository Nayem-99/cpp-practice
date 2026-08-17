#include <iostream>
using namespace std;
int main() {
    string password;
    cout << "Enter a password: ";
    cin >> password;
    if(password == "N@yem00" || password == "Nayem99") {
        cout << "Valid password" << endl;
    }
    else {
        cout << "Invalid password" << endl;
    }
    return 0;
}