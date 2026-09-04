#include <iostream> 
using namespace std;
int main(){

    int num, sum = 0;
    cout << "Enter Your Array Size: ";
    cin >> num;

    int myArray[num];

    for(int i = 0; i < num; i++){
        cout << "Enter Your Array Element: " << i + 1 << " = ";
        cin >> myArray[i];
        sum += myArray[i];
    }
    float ave = (float) sum / num;
    cout << "Average Value Of The Array Element: " << ave << endl;
    

    return 0;
}