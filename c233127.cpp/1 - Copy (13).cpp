// TITLE: Comment Remover (single-line and multi-line)
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string code;

    while (true)
    {
        cout << "Enter C/C++ code (multi-line). End with empty line:\n";

        code = "";
        string line;

        // Read multiple lines until empty line
        while (true)
        {
            getline(cin, line);
            if (line == "")
                break;
            code += line + "\n";
        }

        bool inSingleComment = false;
        bool inMultiComment = false;
        string cleaned = "";

        for (int i = 0; i < code.length(); i++)
        {

            // Handle single-line comment //
            if (!inMultiComment && code[i] == '/' && code[i + 1] == '/')
            {
                inSingleComment = true;
                i++;
                continue;
            }

            // End of single-line comment
            if (inSingleComment && code[i] == '\n')
            {
                inSingleComment = false;
                cleaned += '\n';
                continue;
            }

            // Handle multi-line comment /* */
            if (!inSingleComment && code[i] == '/' && code[i + 1] == '*')
            {
                inMultiComment = true;
                i++;
                continue;
            }

            // End of multi-line comment
            if (inMultiComment && code[i] == '*' && code[i + 1] == '/')
            {
                inMultiComment = false;
                i++;
                continue;
            }

            // Keep characters only if NOT inside any comment
            if (!inSingleComment && !inMultiComment)
            {
                cleaned += code[i];
            }
        }

        cout << "\nCleaned Code:\n";
        cout << "-------------------------\n";
        cout << cleaned;
        cout << "-------------------------\n\n";
    }

    return 0;
}
