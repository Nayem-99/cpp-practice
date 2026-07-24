#include <iostream>
using namespace std;

int main()
{
    cout << "C++ Escape Sequence Example\n";
    cout << "---------------------------\n";

    cout << "1. New Line (\\n):\n";
    cout << "Hello\nWorld\n\n";

    cout << "2. Tab (\\t):\n";
    cout << "Name\tAge\tDepartment\n";
    cout << "Nayem\t22\tEEE\n\n";

    cout << "3. Backslash (\\\\):\n";
    cout << "C:\\Users\\Nayem\\Documents\n\n";

    cout << "4. Double Quote (\\\"):\n";
    cout << "\"Welcome to C++\"\n\n";

    cout << "5. Single Quote (\\'):\n";
    cout << "\'A\'\n\n";

    cout << "6. Alert (\\a): ";
    cout << "\a";
    cout << "Beep Sound (if supported)\n\n";

    cout << "7. Backspace (\\b):\n";
    cout << "ABC\bD\n\n";

    cout << "8. Carriage Return (\\r):\n";
    cout << "Hello\rHi\n";

    return 0;
}