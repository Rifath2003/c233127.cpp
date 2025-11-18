// TITLE: DFA for even number of 1s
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

        // DFA has two states:
        // q_even = 0 (start and accept state)
        // q_odd  = 1 (non-accept state)
        int state = 0; // Start in q_even (since 0 ones = even)

        // Process each character of the input string
        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i]; // Current symbol

            if (c == '0')
            {
                // Reading '0' does not change the count of 1s,
                // so we remain in the same state
                state = state;
            }
            else if (c == '1')
            {
                // Reading '1' changes parity:
                // If we were even → go to odd
                // If we were odd  → go to even
                if (state == 0)
                    state = 1; // even → odd
                else
                    state = 0; // odd → even
            }
            else
            {
                // Invalid character (not 0 or 1)
                cout << "Invalid input! Only 0 and 1 are allowed." << endl;
                state = -1;
                break;
            }
        }

        // After reading all characters, check final state
        if (state == 0)
            cout << "Accepted (string contains an even number of 1s)" << endl;
        else if (state == 1)
            cout << "Rejected (string contains an odd number of 1s)" << endl;

        cout << endl;
    }

    return 0;
}
