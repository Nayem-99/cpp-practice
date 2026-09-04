#include <iostream>
using namespace std;
int main(){
    int sum = 0, num;
    cout << "Enter Your Array Size: ";
    cin >> num;

    int myArray[num];
    for(int i = 0; i < num; i++){
        cout << "Array Element: " << i + 1 << " - ";
        cin >> myArray[i];
        sum += myArray[i];
    }

    cout << "Summation Of Element: " << sum << endl;
    


    return 0;
}