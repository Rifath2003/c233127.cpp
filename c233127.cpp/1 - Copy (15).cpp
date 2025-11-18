// TITLE: Integer Constant Validation Program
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
        int start = 0;

        // Optional sign (+ or -)
        if (s[0] == '+' || s[0] == '-')
        {
            // A sign is allowed only if there are more characters
            if (s.length() == 1)
            {
                isValid = false; // "+" or "-" alone is NOT valid
            }
            start = 1;
        }

        // Check digits
        for (int i = start; i < s.length() && isValid; i++)
        {
            if (!isdigit(s[i]))
            {
                isValid = false;
            }
        }

        if (isValid)
            cout << "Valid Integer Constant" << endl;
        else
            cout << "Invalid Integer Constant" << endl;

        cout << endl;
    }

    return 0;
}
