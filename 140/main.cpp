#include <iostream>

enum State
{
    Open,
    Close,
    Disconnect
};

typedef State _state;

struct Status
{
    _state m1;
    _state m2;
} _status;

int main()
{
    _status.m1 = Open;
    _status.m2 = Disconnect;

    std::cout << _status.m1 << std::endl;
    std::cout << _status.m2 << std::endl;

    return 0;
}