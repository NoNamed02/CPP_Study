#include <iostream>
#include <thread>
#include <chrono>

void Pause(int sec)
{
    std::this_thread::sleep_for(std::chrono::seconds(sec));
    std::cout << sec << " wait" << std::endl;
}

int main()
{
    std::thread t1(Pause, 3);
    std::thread t2(Pause, 4);
    std::thread t3(Pause, 5);

    t1.detach();
    t2.detach();
    t3.detach();

    getchar();

    return 0;
}