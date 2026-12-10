#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int number = 212;
    string digits = to_string(number);
    string reversedDigits = digits;
    reverse(reversedDigits.begin(), reversedDigits.end());

    if (digits == reversedDigits) {
        cout << "is palindrome";
    } else {
        cout << "not a palindrome";
    }

    return 0;
}
