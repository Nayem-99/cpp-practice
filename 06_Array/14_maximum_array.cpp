#include <iostream> 
using namespace std;
int main(){

    int num;
    cout << "Enter Your Array Size: ";
    cin >> num;

    int myArray[num];

    for(int i = 0; i < num; i++){
        cout << "Enter your array element: " << i + 1 << " = ";
        cin >> myArray[i];
    }

    
    int max = myArray[0];
    for(int i = 0; i < num; i++){
        if(max < myArray[i]){
            max = myArray[i];
        }
    }

    cout << "Maximum array of the array element: " << max << endl;

    return 0;
}