#include<bits/stdc++.h>
#include "../parser/parser.h"
using namespace std;

void orchestrate(ParsedCommand cmd)
{
    cout << cmd.command;
    for (const auto& argument : cmd.arguments)
        cout << ' ' << argument;
}