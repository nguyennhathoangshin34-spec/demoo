#include <iostream>
#include <string>
using namespace std;

// a) Kiểm tra ký tự số
bool laSo(char c) {
    return c >= '0' && c <= '9';
}

// b) Kiểm tra ký tự chữ cái
bool laChuCai(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

// c) Nhập chuỗi và đếm
int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s); // Dùng getline để nhận được cả dấu cách

    int demSo = 0, demChu = 0;
    for (char c : s) {
        if (laSo(c)) demSo++;
        else if (laChuCai(c)) demChu++;
    }

    cout << "So ky tu so: " << demSo << endl;
    cout << "So ky tu chu: " << demChu << endl;
    return 0;
}