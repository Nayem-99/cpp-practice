#include <iostream>
using namespace std;
int main() {
    int num, count = 0, i;
    cout << "Enter your number: ";
    cin >> num;
    i = 2;
    while(i < num){

        if(num % i == 0){
            count++;
            break;
        }
        i++;
    }
    if(count == 0){
        cout << "It's a prime number: " << num << endl;
    }
    else{
        cout << "Is not a prime number: " << num << endl;
    }

    return 0;
}