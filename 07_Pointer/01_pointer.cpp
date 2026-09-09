#include <iostream>
using namespace std;
int main(){

    // Ponter Declaration..
    int a = 10; // Main Variable 
    int *p = &a; // p is currently strong the address of a
    int **ptr = &p; // ptr = pointer to ponter. ptr is currently hlding the address of p

    cout << "Main Variable : " << a << endl;
    cout << "Address of a: " << p << endl;
    cout << "&: " << &p << endl;
    cout << "*p: " << *p << endl;
    cout << "ptr: " << ptr << endl;
    cout << "*ptr: " << *ptr << endl;
    cout << "**ptr: " << **ptr << endl; 


    return 0; 
}