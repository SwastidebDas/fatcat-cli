#include<bits/stdc++.h>
#include "parser.h"
using namespace std;

ParsedCommand parseArguments(int argc, char* argv[])
{
    ParsedCommand parsed;
    if(argc<2) return parsed;

    parsed.command=argv[1];

    for (int i = 2; i < argc; i++) {
        parsed.arguments.push_back(argv[i]);
    }

    return parsed;
}

