#include <iostream>
using namespace std;

int main()
{
    int i = 1;

    while (i < 10)
    {
        cout << i << " I am a while loop!" << endl;
        i++;
    }

    int j = 10;

    do
    {
        cout << j << " I am a do while loop" << endl;
        j++;
    } while (j < 10);

    cout << "It was difference between while and do while loop" << endl;

    return 0;
}