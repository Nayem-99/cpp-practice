#include <iostream>
using namespace std;
int main(){

    int arraySize; 
    cout << "Enter Yoru Array Size: ";
    cin >> arraySize;

    string subject[arraySize];

    for(int i = 0; i < arraySize; i++){
        cout << "Enter Your Subject: " << i + 1 << " = ";
        cin >> subject[i];
    }

    for(int i = 0; i < arraySize; i++){
        cout << "Element: " << i + 1 << " = " << subject[i] << endl;
    }

    return 0;
}