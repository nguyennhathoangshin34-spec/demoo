#include <iostream>
#include <cstdlib>

using namespace std;

void sum_difference(int* value1, int* value2) {
    const int first = *value1;
    const int second = *value2;

    *value1 = first + second;
    *value2 = abs(second - first);
}

int main() {
    int value1 = 2;
    int value2 = 6;

    sum_difference(&value1, &value2);

    cout << "value1 = " << value1 << '\n';
    cout << "value2 = " << value2 << '\n';

    return 0;
}
