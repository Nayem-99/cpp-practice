#include <iostream>
#include <vector>
using namespace std;

int main(){
    int num, found = 0, target, foundIndex = -1;
    
    cout << "Enter Your Array Size: ";
    cin >> num;

    vector<int> myArray(num);

    for(int i = 0; i < num; i++){
        cout << "Element: " << i + 1 << " = ";
        cin >> myArray[i];
    }

    cout << "Enter element to search: ";
    cin >> target;

    for(int i = 0; i < num; i++){
        if(myArray[i] == target){
            found = 1;
            foundIndex = i;
            break;
        }
    }

    if(found){
        cout << "Found Element: " << target << " at index: " << foundIndex << endl;
    } else {
        cout << "Not Found!" << endl;
    }

    return 0;
}