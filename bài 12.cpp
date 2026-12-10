#include <iostream>
using namespace std;

bool laSoDoiXung(int n) {
    if (n < 0) return false;
    int goc = n, dao = 0;
    while (n > 0) {
        dao = dao * 10 + (n % 10);
        n /= 10;
    }
    return goc == dao;
}

int main() {
    int n;
    cout << "Nhap n: "; cin >> n;
    if (laSoDoiXung(n)) cout << n << " la so doi xung";
    else cout << n << " khong phai so doi xung";
    return 0;
}