#include <bits/stdc++.h>
using namespace std;

    // Function ... 

  

int main(){
   
srand(time(0));
int arraySize;
cout << "Enter Your Array Size: ";
cin >> arraySize;

vector <int> myArray(arraySize);

for(int i = 0; i < arraySize; i++){
    myArray[i] = rand() % 100 + 1;
}

    // Sort the vector
sort(myArray.begin(), myArray.end());

cout << "Sorted Random Number: " << endl;

for(int i = 0; i < arraySize; i++){
    cout << myArray[i] << "   ";
}
cout << endl;





    return 0;
}