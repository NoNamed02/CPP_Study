#include <iostream>

int main()
{
    int n1 = 10;
    int n2 = 20;

    int const *ptr1;
    ptr1 = &n1;

    ptr1 = &n2;

    int *const ptr2 = &n1;
    *ptr2 = n2;

    return 0;
}