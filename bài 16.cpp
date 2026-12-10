#include <iostream>
#include <utility>
using namespace std;

void sapXep2GiamDan(int &a, int &b) {
    if (a < b) swap(a, b);
}

void sapXep3TangDan(int &a, int &b, int &c) {
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);
}

void sapXep3GiamDan(int &a, int &b, int &c) {
    if (a < b) swap(a, b);
    if (a < c) swap(a, c);
    if (b < c) swap(b, c);
}

int main() {
    int a = 3, b = 9;
    sapXep2GiamDan(a, b);
    cout << "Hai so giam dan: " << a << ' ' << b << '\n';

    int x = 9, y = 3, z = 5;
    sapXep3TangDan(x, y, z);
    cout << "Ba so tang dan: " << x << ' ' << y << ' ' << z << '\n';

    int m = 9, n = 3, p = 5;
    sapXep3GiamDan(m, n, p);
    cout << "Ba so giam dan: " << m << ' ' << n << ' ' << p << '\n';

    return 0;
}
