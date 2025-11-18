// TITLE: DFA for a* | b(a|b)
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

        // DFA for a* | b(a|b)
        //
        // q0 = 0 → Accepting (matches a*)
        // q1 = 1 → After reading 'b'
        // q2 = 2 → After matching ba or bb (Accepting)
        //
        // Transitions:
        // q0 --a--> q0
        // q0 --b--> q1
        //
        // q1 --a--> q2
        // q1 --b--> q2
        //
        // q2 --a--> q0
        // q2 --b--> q1

        int state = 0; // start at q0

        for (int i = 0; i < input.length(); i++)
        {
            char c = input[i];

            if (c == 'a')
            {
                if (state == 0)
                    state = 0; // q0 --a--> q0
                else if (state == 1)
                    state = 2; // q1 --a--> q2
                else if (state == 2)
                    state = 0; // q2 --a--> q0
            }
            else if (c == 'b')
            {
                if (state == 0)
                    state = 1; // q0 --b--> q1
                else if (state == 1)
                    state = 2; // q1 --b--> q2
                else if (state == 2)
                    state = 1; // q2 --b--> q1
            }
            else
            {
                cout << "Invalid input! Only a and b allowed." << endl;
                state = -1;
                break;
            }
        }

        // Accepting states: q0, q2
        if (state == 0 || state == 2)
            cout << "Accepted" << endl;
        else if (state == 1)
            cout << "Rejected" << endl;

        cout << endl;
    }

    return 0;
}
