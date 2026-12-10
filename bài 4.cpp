#include <iostream>
using namespace std;

int main()
{
    int base = 2;
    int exponent = 3;
    int result = 1;

    for (int i = 0; i < exponent; ++i)
    {
        result *= base;
    }

    cout << result;
    return 0;
}