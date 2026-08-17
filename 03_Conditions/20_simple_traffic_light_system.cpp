#include <iostream>
using namespace std;
int main() {
    string color;
    cout << "Enter the traffic light color (red, yellow, green): ";
    cin >> color;
    if(color == "red"){
        cout << "Stop!" << endl;
    }
    else if(color == "yellow"){
        cout << "Get ready to stop!" << endl;
    }
    else if(color == "green"){
        cout << "You can go!" << endl;
    }
    else{
        cout << "Invalid color entered." << endl;
    }
    return 0;
}