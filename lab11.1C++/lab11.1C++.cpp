// 11.1C++.cpp
#include <iostream>
#include <string>
#include "func.h"

using namespace std;

int main()
{
    string filename;

    cout << "Enter the name of the existing file (e.g., t.txt): ";
    getline(cin, filename);

    int result = CountInFile(filename);

    if (result != -1)
    {
        cout << "File '" << filename << "' contained " << result
            << " groups where s[i-1]=',' and s[i+1]='-'" << endl;
    }
    else
    {
        cout << "Failed to open file. Make sure created it using a text editor." << endl;
    }

    return 0;
}