#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "Enter Your Array Size: ";
    cin >> num;

    int myNum [num];

    // Getting user input 

    for(int i = 0; i < num; i++){

        cout << "Enter Your First Element: " << i + 1 << " = ";
        cin >> myNum[i];
    }
    // output
    for(int i = 0; i < num; i++){

        cout << "Array Element: " << i + 1 << " = " << myNum[i] << endl;
    }



    return 0;
}