#include <bits/stdc++.h>
using namespace std;

    // Function ... 

  

int main(){
   

    srand(time(0)); // Every Time New Random Number Genarate.. 

    int lottery[6];

    for(int i = 0; i < 6; i++){
        lottery[i] = rand() % 49+1;
        
        cout << "Lottery Number: " << lottery[i]  << endl;
    }




    return 0;
}