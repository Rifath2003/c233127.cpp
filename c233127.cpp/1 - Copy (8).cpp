// TITLE: NFA for a(b|c)*
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;

    while (true)
    {
        cout << "Enter a string over {a, b, c}: ";
        cin >> input;

        // NFA for a(b|c)* :
        //
        // q0 = 0 → Start state
        // q1 = 1 → After reading initial 'a' (Final state)
        //
        // Transitions:
        // q0 --a--> q1
        // q1 --b--> q1
        // q1 --c--> q1

        int state = 0; // Start at q0

        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i];

            if (state == 0)
            {
                // Must see the first 'a'
                if (c == 'a')
                    state = 1;
                else
                {
                    cout << "Rejected (must start with 'a')" << endl;
                    state = -1;
                    break;
                }
            }
            else if (state == 1)
            {
                // After 'a', only b or c allowed
                if (c == 'b' || c == 'c')
                    state = 1; // Stay in q1
                else
                {
                    cout << "Rejected (only b or c allowed after 'a')" << endl;
                    state = -1;
                    break;
                }
            }
            else
            {
                cout << "Invalid NFA state!" << endl;
                state = -1;
                break;
            }
        }

        // Accepting state: q1
        if (state == 1)
            cout << "Accepted" << endl;

        cout << endl;
    }

    return 0;
}
