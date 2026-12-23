
#pragma once

#include <atomic>
#include <thread>

class CatAnimator {
private:
    std::atomic<bool> running{false};
    std::thread animationThread;

    void animate();

public:
    void startAnimation();
    void stopAnimation();
    void welcome();
    ~CatAnimator();
};
