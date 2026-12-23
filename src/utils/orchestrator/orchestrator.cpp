#include <bits/stdc++.h>
#include "../parser/parser.h"
#include "../animation/cat.h"

using namespace std;

void orchestrate(ParsedCommand cmd)
{
    CatAnimator animator;

    cout << "\nCommand: " << cmd.command << endl;

    cout << "Arguments: ";
    for (const auto& argument : cmd.arguments)
    {
        cout << argument << ' ';
    }

    cout << "\n\n";

    animator.startAnimation();

    this_thread::sleep_for(chrono::seconds(10));

    animator.stopAnimation();
}