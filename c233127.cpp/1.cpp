// TITLE: DFA that accepts strings ending with 01
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;

    while (true)
    {
        cout << "Enter a binary string: ";
        cin >> input;

        // States:
        // q0 = 0 (start), q1 = 1, q2 = 2 (accept)
        int state = 0;

        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i];

            if (c == '0')
            {
                // On input 0, move according to DFA table
                if (state == 0 || state == 1 || state == 2)
                    state = 1; // go to q1
            }
            else if (c == '1')
            {
                // On input 1, move according to DFA table
                if (state == 0 || state == 2)
                    state = 0; // go to q0
                else if (state == 1)
                    state = 2; // go to q2 (accept)
            }
            else
            {
                cout << "Invalid input! Only 0 and 1 are allowed." << endl;
                state = -1;
                break;
            }
        }

        if (state == 2)
            cout << "Accepted (string ends with 01)" << endl;
        else if (state == 0 || state == 1)
            cout << "Rejected (string does not end with 01)" << endl;

        cout << endl;
    }

    return 0;
}
