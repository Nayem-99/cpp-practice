#include <iostream>
using namespace std;

    // Function ... 
    int* createArray(){
        static int myArray[3] = {10, 20, 30};
        return myArray;
    }


int main(){

    int* array = createArray();
    for(int i = 0; i < 3; i++){
        cout << "Return Array Element: " << array[i] << endl;
    }


    return 0;
}