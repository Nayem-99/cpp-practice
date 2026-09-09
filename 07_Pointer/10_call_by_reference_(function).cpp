#include <iostream>
using namespace std;

void changeValue(int *p){
    *p = 999;
}

int main(){

    int num = 10; 
    changeValue(num);
    cout <<"New Value of Number: " << num << endl;


    return 0;
}