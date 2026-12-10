#include <iostream>
using namespace std;

void minimum(int& number1, int& number2)
{
    if (number1 <= number2)
        number1 = -1;
    if (number2 <= number1)
        number2 = -1;
}

int main()
{
    int number1 = 6;
    int number2 = 2;

    minimum(number1, number2);

    cout << "number1 = " << number1 << '\n';
    cout << "number2 = " << number2 << '\n';
    return 0;
}
