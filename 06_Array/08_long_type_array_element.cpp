#include <iostream> 
using namespace std;
int main(){

    int arraySize;
    cout << "Enter Your Array Size: ";
    cin >> arraySize;

    long double myArray[arraySize];

    for(int i = 0; i < arraySize; i++){

        cout << "Enter Your Array Element: " << i + 1 << " = ";
        cin >> myArray[i];
    }


    for(int i = 0; i < arraySize; i++){
        cout << "Array Element: " << i + 1 << " = " << myArray[i] << endl;
    }

    return 0;
}