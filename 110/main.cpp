#include <iostream>

class A
{
public:
    A()
    {
        data = new int;
        data_arr = new int[3];
    };

    ~A()
    {
        delete data;
        delete[] data_arr;
    };

    void Dispose()
    {
        delete data;
        delete[] data_arr;
    };

private:
    int* data;
    int *data_arr;
};

int main()
{
    A *a = new A();
    a->Dispose();
    delete a;

    return 0;
}