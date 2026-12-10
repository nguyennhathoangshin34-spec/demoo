#include <iostream>
using namespace std;

int main()
{
    int number = 31;
    bool isPrime = number >= 2;

    for (int divisor = 2; isPrime && divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            isPrime = false;
        }
    }

    cout << (isPrime ? "Prime" : "Not Prime");
    return 0;
}
