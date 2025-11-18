// TITLE: Identifier Validation Program
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;

    while (true)
    {
        cout << "Enter a string: ";
        cin >> s;

        bool isValid = true;

        // Rule 1: First character must be letter or underscore
        if (!(isalpha(s[0]) || s[0] == '_'))
        {
            isValid = false;
        }

        // Rule 2: Remaining characters: letters, digits, underscore
        for (int i = 1; i < s.length() && isValid; i++)
        {
            if (!(isalnum(s[i]) || s[i] == '_'))
            {
                isValid = false;
            }
        }

        if (isValid)
            cout << "Valid Identifier" << endl;
        else
            cout << "Invalid Identifier" << endl;

        cout << endl;
    }

    return 0;
}
