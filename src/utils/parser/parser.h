#pragma once

#include<bits/stdc++.h>
using namespace std;

struct ParsedCommand {
    string command;
    vector<string> arguments;
};

ParsedCommand parseArguments(int argc, char* argv[]);