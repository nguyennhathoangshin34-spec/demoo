#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int decimal = 10;
    string binary;

    if (decimal == 0) {
        binary = "0";
    } else {
        while (decimal > 0) {
            binary += char('0' + decimal % 2);
            decimal /= 2;
        }
        reverse(binary.begin(), binary.end());
    }

    cout << "binary = " << binary;
    return 0;
}
