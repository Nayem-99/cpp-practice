#include <iostream>
using namespace std;
int main(){

    int arraySize;
    cout << "Enter Your Size: ";
    cin >> arraySize;

    float temperature[arraySize];

    for(int i = 0; i < arraySize; i++){
        cout << "The temperature was last weak: " << i + 1 << " = ";
        cin >> temperature[i];
    }

    for(int i = 0; i < arraySize; i++){

        cout <<"Temperature list day " << i + 1 << ": " << temperature[i] << endl;
    }




    return 0;
}