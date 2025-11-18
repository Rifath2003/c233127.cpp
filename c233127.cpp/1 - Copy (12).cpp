// TITLE: Identifier Counter (C/C++ code)
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string code;

    while (true)
    {
        cout << "Enter C/C++ code (single line): ";
        getline(cin, code);

        int identifierCount = 0;

        for (int i = 0; i < code.length();)
        {

            // Skip whitespace
            if (isspace(code[i]))
            {
                i++;
                continue;
            }

            // Identifiers start with letter or underscore
            if (isalpha(code[i]) || code[i] == '_')
            {

                string word;

                // Build the word
                while (isalnum(code[i]) || code[i] == '_')
                {
                    word += code[i];
                    i++;
                }

                // Check if it's a keyword
                if (word != "int" && word != "float" && word != "double" &&
                    word != "char" && word != "if" && word != "else" &&
                    word != "for" && word != "while" && word != "return" &&
                    word != "void" && word != "long" && word != "short")
                {

                    // Not a keyword → it is an identifier
                    identifierCount++;
                }

                continue;
            }

            // Ignore other symbols
            i++;
        }

        cout << "\nTotal identifiers found: " << identifierCount << endl;
        cout << endl;
    }

    return 0;
}
