// TITLE: ε-NFA to DFA (states {q0,q1}, {q1}, {q2})
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;

    while (true)
    {
        cout << "Enter a string over {a, b}: ";
        cin >> input;

        // DFA STATES from ε-NFA conversion:
        //
        // state = 0 → {q0, q1}  (start state)
        // state = 1 → {q1}
        // state = 2 → {q2}  (final/accepting)
        //
        // Transitions:
        // From 0: a → 1, b → 2
        // From 1: a → 1, b → 2
        // From 2: dead (always reject afterward)

        int state = 0; // Start at {q0,q1}

        for (char c : input)
        {
            if (c == 'a')
            {
                if (state == 0)
                    state = 1;
                else if (state == 1)
                    state = 1;
                else if (state == 2)
                    state = 2; // stays dead
            }
            else if (c == 'b')
            {
                if (state == 0)
                    state = 2;
                else if (state == 1)
                    state = 2;
                else if (state == 2)
                    state = 2;
            }
            else
            {
                cout << "Invalid input! Only a and b allowed.\n";
                state = -1;
                break;
            }
        }

        // Accept if final DFA state ({q2})
        if (state == 2)
            cout << "Accepted (reaches q2)" << endl;
        else if (state != -1)
            cout << "Rejected (does not reach q2)" << endl;

        cout << endl;
    }

    return 0;
}
