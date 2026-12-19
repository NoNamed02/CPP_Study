#include <iostream>
#include <atomic>

int main()
{
    std::atomic<int> data1(10);

    int n = 20;

    bool isExchange = data1.compare_exchange_weak(n, 30);

    std::cout << std::boolalpha;

    std::cout << data1 << ", " << n << ", " << isExchange << std::endl;

    std::atomic<int> data2 = ATOMIC_VAR_INIT(10);

    isExchange = std::atomic_compare_exchange_weak(&data2, &n, 40);

    std::cout << data2 << ", " << n << ", " << isExchange << std::endl;

    return 0;
}