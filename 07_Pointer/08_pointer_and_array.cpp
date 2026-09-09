#include <iostream>
using namespace std;
int main(){

int myArray[5] = {10, 20, 30, 40, 50};
int *ptr = myArray; // &myArray[0];

for(int i = 0; i < 5; i++){
    cout << "Element: " << i << " = " << *(ptr+i) << endl;
}


    return 0;
}