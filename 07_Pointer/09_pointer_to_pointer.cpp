#include <iostream>
using namespace std;
int main(){

    int a = 100;
    int *ptr = &a;
    int **pptr = &ptr;
    cout << ptr << endl;
    cout << "Value of a: " << a << endl;
    cout << "Value of *ptr: " << *ptr << endl;
    cout << "Value of **pptr: " << **pptr << endl;



    return 0;
}