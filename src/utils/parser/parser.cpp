#include "parser.h"

#include <sstream>

using namespace std;

ParsedCommand parseInput(const string& input)
{
    ParsedCommand cmd;
    istringstream iss(input);

    iss >> cmd.command;

    string argument;
    while (iss >> argument)
    {
        cmd.arguments.push_back(argument);
    }

    return cmd;
}

ParsedCommand parseArguments(int argc, char* argv[])
{
    ParsedCommand cmd;

    if (argc < 2)
        return cmd;

    cmd.command = argv[1];

    for (int i = 2; i < argc; i++)
    {
        cmd.arguments.push_back(argv[i]);
    }

    return cmd;
}