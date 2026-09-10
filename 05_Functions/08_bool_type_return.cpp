#include <iostream>
using namespace std;

    // Function ... 
    bool isEven(int num){
        return num % 2 == 0;
    }


int main(){

    int num = 6;
    if(isEven(num)){
        cout << num << " Even!" << endl;
    }
    else{
        cout << num << " Odd!" << endl;
    }


    return 0;
}