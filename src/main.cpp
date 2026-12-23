#include<bits/stdc++.h>
#include "utils/parser/parser.h"
#include "utils/orchestrator/orchestrator.h"
using namespace std;

int main(int argc,char* argv[])
{
    auto parsedCmd = parseArguments(argc, argv);
    orchestrate(parsedCmd);
    return 0;
}