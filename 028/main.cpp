#include <iostream>
#include <bitset>

int main()
{
    std::bitset<8> bit1;

    bit1.reset();
    bit1 = 127;

    std::bitset<8> bit2;
    
    bit2.reset();
    bit2 = 0x20;
    
    std::cout << (bit1 & bit2).to_ulong() << std::endl;
    std::cout << (bit1 | bit2).to_ulong() << std::endl;
    std::cout << (bit1 ^ bit2).to_ulong() << std::endl;
    std::cout << (~bit1).to_ulong() << std::endl;
    std::cout << (bit1 << 1).to_ulong() << std::endl;
    std::cout << (bit1 >> 1).to_ulong() << std::endl;

    return 0;
}