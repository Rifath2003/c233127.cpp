// TITLE: Email Validation using Regex
#include <iostream>
#include <string>
#include <regex>
using namespace std;

int main()
{
    string email;

    while (true)
    {
        cout << "Enter an email: ";
        cin >> email;

        // Basic email validation regex:
        // 1. Username: letters, digits, ., _, %
        // 2. '@'
        // 3. Domain: letters, digits
        // 4. '.'
        // 5. Extension: 1 or more letters
        regex emailPattern("^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{1,}$");

        if (regex_match(email, emailPattern))
            cout << "Valid Email" << endl;
        else
            cout << "Invalid Email" << endl;

        cout << endl;
    }

    return 0;
}
