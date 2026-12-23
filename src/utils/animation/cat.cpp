
#include "cat.h"

#include <iostream>
#include <chrono>
#include <string>
#include <thread>

using namespace std;

void CatAnimator::welcome()
{
    cout << "\033[2J\033[H";

    cout << "Hey, welcome to FatCatCLI!\n\n";

    cout << "  ______      _    _____      _   \n";
    cout << " |  ____|    | |  / ____|    | |  \n";
    cout << " | |__  __ _ | |_| |     __ _| |_ \n";
    cout << " |  __|/ _` || __| |    / _` | __|\n";
    cout << " | |  | (_| || |_| |___| (_| | |_ \n";
    cout << " |_|   \\__,_| \\__|\\_____\\__,_|\\__|\n";

    cout << '\n';
    cout.flush();
}

void CatAnimator::animate()
{
    int position = 0;
    int direction = 1;

    const int maxPosition = 30;

    cout << "\033[?25l";

    while (running)
    {
        // Save current cursor position and move up 3 rows
        cout << "\033[s";
        cout << "\033[3A\r";

        cout << "\033[2K"
             << string(position, ' ') << " /\\_/\\ \n";

        cout << "\033[2K"
             << string(position, ' ') << "( o.o )\n";

        cout << "\033[2K"
             << string(position, ' ') << " > ^ <";

        // Restore cursor to its original position
        cout << "\033[u";

        cout.flush();

        position += direction;

        if (position >= maxPosition || position <= 0)
            direction *= -1;

        // Frame refresh interval, NOT animation duration
        this_thread::sleep_for(chrono::milliseconds(120));
    }

    cout << "\033[?25h";
    cout.flush();
}

void CatAnimator::startAnimation()
{
    if (running) return;

    cout << "\nStarting operation...\n";

    // Reserve three rows for the animation
    cout << "\n\n\n";
    cout.flush();

    running = true;

    animationThread = thread(&CatAnimator::animate, this);
}

void CatAnimator::stopAnimation()
{
    if (!running) return;

    running = false;

    if (animationThread.joinable())
        animationThread.join();

    // Move to the animation area
    cout << "\033[3A\r";

    // Replace moving cat with completion screen
    cout << "\033[2K   /\\_/\\     \n";
    cout << "\033[2K  ( ^.^ )    Operation completed!\n";
    cout << "\033[2K   > ^ <     Meow! :) \n";

    cout << "\033[?25h";
    cout.flush();
}

CatAnimator::~CatAnimator()
{
    stopAnimation();
}
