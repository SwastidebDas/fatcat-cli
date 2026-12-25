#include <bits/stdc++.h>
#include <filesystem>

#include "utils/parser/parser.h"
#include "utils/animation/cat.h"
#include "orchestrator/orchestrator.h"

using namespace std;
namespace fs = std::filesystem;

int main(int argc, char* argv[])
{
    CatAnimator animator;
    animator.welcome();

    // One-shot execution
    if (argc > 1)
    {
        auto parsedCmd = parseArguments(argc, argv);
        orchestrate(parsedCmd);
        return 0;
    }

    // Interactive mode
    string input;

    while (true)
    {
        cout << "\nfatcat:" << fs::current_path().string() << "> ";

        if (!getline(cin, input))
            break;

        if (input.empty())
            continue;

        auto parsedCmd = parseInput(input);

        if (parsedCmd.command == "exit")
        {
            cout << "Goodbye!\n";
            break;
        }

        orchestrate(parsedCmd);
    }

    return 0;
}