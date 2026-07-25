#include <iostream>
using namespace std;
int main() {
    int num1 = 10, num2 = 20;
    cout << "The sum of " << num1 << " and " << num2 << " is " << (num1 + num2) << "." <<  "this is a integer type data type" << endl;

    float num3 = 10.5, num4 = 20.5;
    cout << "The sum of " << num3 << " and " << num4 << " is " << (num3 + num4) << "." <<  "this is a float type data type" << endl;

    double num5 = 10.123456789, num6 = 20.987654321;
    cout << "The sum of " << num5 << " and " << num6 << " is " << (num5 + num6) << "." <<  "this is a double type data type" << endl;

    char letter1 = 'A', letter2 = 'B';
    cout << "The sum of " << letter1 << " and " << letter2 << " is " << (letter1 + letter2) << "." <<  "this is a char type data type" << endl;
    bool isTrue = true, isFalse = false;

    cout << "The value of isTrue is " << isTrue << " and the value of isFalse is " << isFalse << "." <<  "this is a boolean type data type" << endl;

    string name1 = "Md Mahfojul Hasan Nayem", name2 = "John Doe";
    cout << "The concatenation of "<< name1 << " and " << name2 << " is " << (name1 + " " + name2) << "." <<  "this is a string type data type" << endl;
    return 0;
}