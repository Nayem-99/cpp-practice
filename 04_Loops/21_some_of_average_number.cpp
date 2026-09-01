#include <iostream> 
using namespace std;
int main(){

    int number, n;
    float ave, sum = 0;

    cout << "How many number you want to input: ";
    cin >> n;

    for(int i = 1; i <= n; i++){

        cout << "Enter your number: " << i << ": ";
        cin >> number;
        sum += number;
    }

    ave = sum/n;
    cout << "Average: " << ave << endl;





    return 0;
}