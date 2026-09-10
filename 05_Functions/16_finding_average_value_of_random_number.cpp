#include <bits/stdc++.h>
using namespace std;

    // Function ... 

  

int main(){
   

    int sum = 0, 
    srand(time(0));
    for(int i = 0; i < 10; i++){
        int num = rand() % 100 + 1;
        cout << num << "   ";
        sum += num;
    }

    cout << "Average Random Number: " << sum / 10.0 << endl;




    return 0;
}