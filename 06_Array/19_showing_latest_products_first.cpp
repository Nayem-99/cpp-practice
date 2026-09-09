#include <iostream>
using namespace std;
int main(){
   
    int num;
    cout << "Enter Your Array Size: ";
    cin >> num;

    string myArray[num];

    for(int i = 0; i < num; i++){
        cout << "Array Element: " << i + 1 << " = ";
        cin >> myArray[i];
    }

    // For Reverse Printing 

    for(int i = num - 1; i >= 0; i--){
        cout << "Revese Products: " << myArray[i] << endl;
    }
    


    return 0;
}