#include <iostream>
#include <atomic>

int main()
{
    std::atomic<int> data1 = 10;
    std::atomic<int> data2 = ATOMIC_VAR_INIT(20);
    std::atomic_int data3 = ATOMIC_VAR_INIT(30);

    std::cout << data1 << ", " << data2 << ", " << data3 << std::endl;

    data1.store(11);
    data2.store(data3.load());

    std::atomic_store(&data3, 50);

    std::cout << data1 << ", " << data2 << ", " << data3 << std::endl;

    return 0;
}