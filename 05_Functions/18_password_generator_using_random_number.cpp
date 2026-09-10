#include <bits/stdc++.h>
using namespace std;

    // Function ... 

  

int main(){
   

    srand((0));
    string password = " ";
    for(int i = 0; i < 8; i++){
        char ch = rand() % 26 + 65;
        password += ch;
    }

    cout << "Random Password: " << password << endl;



    return 0;
}