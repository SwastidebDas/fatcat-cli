
#include <bits/stdc++.h>
#include <filesystem>

#include "utils/parser/parser.h"
#include "operations/operation.h"

using namespace std;

void orchestrate(const ParsedCommand& cmd)
{
    if (cmd.command == "ls")
    {
        listItems();
    }
    else if (cmd.command == "cd")
    {
        if (cmd.arguments.empty())
        {
            cout << "Usage: cd <directory>\n";
            return;
        }

        enterDirectory(cmd.arguments[0]);
    }
    else if (cmd.command == "pwd")
    {
        cout << filesystem::current_path() << '\n';
    }
    else if (cmd.command == "cat")
    {
        if (cmd.arguments.empty())
        {
            cout << "Usage: cat <filename>\n";
            return;
        }

        displayFileContent(cmd.arguments[0]);
    }
    else if (cmd.command == "exit")
    {
        cout << "Goodbye!\n";
    }
    else
    {
        cout << "Unknown command: " << cmd.command << '\n';
    }
}
