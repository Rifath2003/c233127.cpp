// TITLE: Tokenizer (Keywords, Identifiers, Numbers, Operators, Symbols)
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string input;

    while (true)
    {
        cout << "Enter code: ";
        getline(cin, input);

        cout << "\nTokens:\n";

        for (int i = 0; i < input.length();)
        {

            // Skip spaces
            if (isspace(input[i]))
            {
                i++;
                continue;
            }

            // IDENTIFIERS or KEYWORDS (start with letter)
            if (isalpha(input[i]))
            {
                string word;

                // Build the word
                while (isalnum(input[i]))
                {
                    word += input[i];
                    i++;
                }

                // Check keyword manually (NO FUNCTIONS)
                if (word == "int" || word == "float" || word == "if" || word == "else")
                    cout << word << " → KEYWORD\n";
                else
                    cout << word << " → IDENTIFIER\n";

                continue;
            }

            // NUMBERS
            if (isdigit(input[i]))
            {
                string num;

                while (isdigit(input[i]))
                {
                    num += input[i];
                    i++;
                }

                cout << num << " → NUMBER\n";
                continue;
            }

            // OPERATORS
            if (input[i] == '+' || input[i] == '-' || input[i] == '*' ||
                input[i] == '/' || input[i] == '=')
            {

                cout << input[i] << " → OPERATOR\n";
                i++;
                continue;
            }

            // OTHER SYMBOLS (e.g., ; , ( ) { })
            cout << input[i] << " → SYMBOL\n";
            i++;
        }

        cout << endl;
    }

    return 0;
}
