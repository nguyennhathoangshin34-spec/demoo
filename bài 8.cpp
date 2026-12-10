#include <iostream>
#include <string>

using namespace std;

string digit_text(int number) {
    switch (number) {
        case 0: return "zero";
        case 1: return "one";
        case 2: return "two";
        case 3: return "three";
        case 4: return "four";
        case 5: return "five";
        default: return "invalid number";
    }
}

int main() {
    int number = 1;
    string result = digit_text(number);
    cout << "number = " << result << ';' << '\n';
    return 0;
}
