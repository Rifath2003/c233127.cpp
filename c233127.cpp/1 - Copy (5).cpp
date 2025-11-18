// TITLE: DFA for (a|b)*ab (string ends with ab)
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

        // DFA for (a|b)*ab
        //
        // q0 = 0 → Start (no part of "ab" seen)
        // q1 = 1 → Last character matched 'a'
        // q2 = 2 → We have seen "ab" at the end → Accepting

        int state = 0; // start at q0

        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i];

            if (c == 'a')
            {
                if (state == 0)
                    state = 1; // q0 --a--> q1
                else if (state == 1)
                    state = 1; // q1 --a--> q1
                else if (state == 2)
                    state = 1; // q2 --a--> q1
            }
            else if (c == 'b')
            {
                if (state == 0)
                    state = 0; // q0 --b--> q0
                else if (state == 1)
                    state = 2; // q1 --b--> q2  (we found "ab")
                else if (state == 2)
                    state = 0; // q2 --b--> q0
            }
            else
            {
                cout << "Invalid input! Only a and b allowed." << endl;
                state = -1;
                break;
            }
        }

        // Accept if final state q2
        if (state == 2)
            cout << "Accepted (string ends with 'ab')" << endl;
        else if (state != -1)
            cout << "Rejected (does not end with 'ab')" << endl;

        cout << endl;
    }

    return 0;
}
