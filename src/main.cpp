#include<bits/stdc++.h>
#include "utils/parser/parser.h"
#include "utils/animation/cat.h"
#include "utils/orchestrator/orchestrator.h"
using namespace std;

int main(int argc,char* argv[])
{
    CatAnimator animator;
    animator.welcome();
    auto parsedCmd = parseArguments(argc, argv);
    orchestrate(parsedCmd);

    return 0;
}