#include <bits/stdc++.h>
using namespace std;

    // Function ... 

  

int main(){
   
int guessNumber, randomNumbr;

while(1){
    cout << "******** Guess Number 1 --- 10 **********" << endl;
    cout << "Enter Your Guess Number: ";
    cin >> guessNumber;
    randomNumbr = 1 + rand() % 10;
    if(guessNumber == randomNumbr){
        cout << "You Have Won! " << " Your Number: " << randomNumbr << endl;
        break;
    }
    else{
        cout << "You Have Lost! " << endl << "Plese Try Again. " << endl << "You Guess Number Was: " << randomNumbr << endl;
    }
}





    return 0;
}