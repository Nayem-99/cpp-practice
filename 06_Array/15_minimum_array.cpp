#include <iostream> 
using namespace std;
int main(){

    int num;
    cout << "Enter Your Array Size: ";
    cin >> num;

    int myArray[num];
    for(int i = 0; i < num; i++){

        cout << "Enter Your Array Element: " << i + 1 << " = ";
        cin >> myArray[i];
    }

    int min = myArray[0];
    for(int i = 0; i < num; i++){
        if(min > myArray[i]){
            min = myArray[i];
        }
    }

    cout << "Minimum array of the array element: " << min << endl;

    return 0;
}