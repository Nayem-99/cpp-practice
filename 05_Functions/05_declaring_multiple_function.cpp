#include <iostream>
using namespace std;

// Function Defination 

void addition(int a, int b){
    int sum = a + b;
    cout << "Addition: " << sum << endl;
}

// Funcion for subtraction

void subtraction(int a, int b){
    int sub = a - b;
    cout << "Subtraction: " << sub << endl;
}

// Function for multiplication
void multiplication(int a, int b){
    int mul = a * b;
    cout << "Multiplication: " << mul << endl;
}

// Function for divission

void division(int a, int b){
    double div = (double) a / b;
    cout << "Division: " << div << endl;
}

// Function For Remainder...
void remainder(int a, int b){
    int rem = a % b;
    cout << "Remainder" << endl;
}

int main(){
    // Function Calling 

    addition(10, 20);
    subtraction(30, 10);
    multiplication(10, 10);
    division(100, 11);
    remainder(100, 1000);

    return 0;
}