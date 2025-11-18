// TITLE: DFA where no two consecutive b’s appear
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

        // DFA States:
        // q0 = 0 → Start state (last was not b or none yet) — Accepting
        // q1 = 1 → Last symbol was a single 'b' — Accepting
        // q_dead = 2 → Invalid state (found consecutive 'b's) — Rejecting
        int state = 0; // Start at q0

        // Process each character in the input string
        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i]; // Current symbol

            if (c == 'a')
            {
                // On 'a': always move to q0 (safe, resets possible 'b' pair)
                if (state == 0 || state == 1)
                    state = 0;
                else if (state == 2)
                    state = 2; // Stay dead if already invalid
            }
            else if (c == 'b')
            {
                // On 'b': move according to rules
                if (state == 0)
                    state = 1; // one 'b' seen → ok
                else if (state == 1)
                    state = 2; // found "bb" → invalid → dead state
                else if (state == 2)
                    state = 2; // stay in dead state
            }
            else
            {
                // Invalid input (not 'a' or 'b')
                cout << "Invalid input! Only 'a' and 'b' are allowed." << endl;
                state = -1;
                break;
            }
        }

        // Final check: accept if not in dead state
        if (state == 0 || state == 1)
            cout << "Accepted (no two consecutive b’s appear)" << endl;
        else if (state == 2)
            cout << "Rejected (contains consecutive b’s)" << endl;

        cout << endl;
    }

    return 0;
}
