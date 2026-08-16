#include <iostream>
using namespace std;
int main() {
    int score;
    cout << "Enter your score: ";
    cin >> score;
    if(score >= 33){
        cout << "Congratulations! You have passed." << endl;
    }
    else{
        cout << "Sorry! You have failed." << endl;
    }
    return 0;
}