// TITLE: DFA from NFA conversion with states A,B,C
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;

    while (true)
    {
        cout << "Enter a binary string (0s and 1s): ";
        cin >> input;

        // DFA STATES (after converting from NFA):
        // q0 = {A}       → start state (not final)
        // q1 = {A,B}     → reachable from q0 on 0
        // q2 = {A,B,C}   → includes final C → final (accepting)

        int state = 0; // Start at q0 ({A})

        // Process each character in the input string
        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i]; // Current symbol

            if (c == '0')
            {
                if (state == 0)
                    state = 1; // {A} --0--> {A,B}
                else if (state == 1)
                    state = 2; // {A,B} --0--> {A,B,C}
                else if (state == 2)
                    state = 2; // {A,B,C} --0--> {A,B,C}
            }
            else if (c == '1')
            {
                if (state == 0)
                    state = 0; // {A} --1--> {A}
                else if (state == 1)
                    state = 1; // {A,B} --1--> {A,B}
                else if (state == 2)
                    state = 2; // {A,B,C} --1--> {A,B,C}
            }
            else
            {
                cout << "Invalid input! Only 0 or 1 allowed." << endl;
                state = -1;
                break;
            }
        }

        // Final check: only q2 ({A,B,C}) is accepting
        if (state == 2)
            cout << "Accepted (string leads to final state containing C)" << endl;
        else if (state == 0 || state == 1)
            cout << "Rejected (string does not reach final state)" << endl;

        cout << endl;
    }

    return 0;
}
