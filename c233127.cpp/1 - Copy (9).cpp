// TITLE: NFA for (ab + b)* a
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

        // NFA for (ab + b)* a :
        //
        // States:
        // q0 = 0 → start state
        // q1 = 1 → we saw 'a' (expecting 'b' for "ab")
        // q2 = 2 → final 'a'
        // q3 = 3 → accepting state
        //
        // Transitions:
        // q0 --b--> q0
        // q0 --a--> q1   (for "ab")
        // q1 --b--> q0   (completes "ab")
        // q0 --a--> q2   (final a)
        // q2 --ε--> q3   (accepting)
        //
        // Accepting state = q3

        int state = 0; // start at q0

        for (char c : input)
        {

            if (state == 0)
            {
                if (c == 'b')
                    state = 0; // loop on b
                else if (c == 'a')
                    state = 1; // possible start of "ab"
                else
                {
                    cout << "Invalid symbol!\n";
                    state = -1;
                    break;
                }
            }

            else if (state == 1)
            {
                if (c == 'b')
                    state = 0; // completed "ab"
                else
                {
                    // 'a' cannot follow, "aa" is invalid in the loop
                    cout << "Rejected\n";
                    state = -1;
                    break;
                }
            }

            else if (state == 2)
            {
                // After q2 we should NOT get more input
                cout << "Rejected\n";
                state = -1;
                break;
            }
        }

        if (state == 1)
        {
            state = 2; // move to q2
        }

        // ε-move q2 -> q3
        if (state == 2)
            state = 3;

        // Final check
        if (state == 3)
            cout << "Accepted" << endl;

        cout << endl;
    }

    return 0;
}
