#include <iomanip>
#include <iostream>
using namespace std;

double test(double number1, char operate, double number2)
{
    switch (operate)
    {
    case '+':
        return number1 + number2;
    case '-':
        return number1 - number2;
    case '*':
        return number1 * number2;
    case '/':
        if (number2 == 0)
            return -1;
        return number1 / number2;
    default:
        return -1;
    }
}

int main()
{
    cout << fixed << setprecision(6);
    cout << test(7.9, '+', 6.2) << '\n';
    cout << test(7.9, '-', 6.2) << '\n';
    cout << test(7.9, '*', 6.2) << '\n';
    cout << test(7.9, '/', 6.2) << '\n';
    cout << test(7.9, '=', 6.2) << '\n';
    return 0;
}
