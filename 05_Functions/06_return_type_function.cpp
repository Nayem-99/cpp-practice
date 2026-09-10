#include <iostream>
using namespace std;

// Function Defination 
int addition(int a, int b){
    int sum = a + b;
    return sum;
}

int main(){

   int result = addition(20, 50);

   cout << "Return Type Value: " << result << endl;

    return 0;
}