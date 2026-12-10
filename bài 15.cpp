#include <iostream>

int ngayTrongNam(int ngay, int thang, int nam) {
    const int soNgayMoiThang[] = {31, 28, 31, 30, 31, 30,
                                  31, 31, 30, 31, 30, 31};

    if (thang < 1 || thang > 12) {
        return 0;
    }

    const bool namNhuan = (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
    int tongNgay = ngay;

    for (int i = 0; i < thang - 1; ++i) {
        tongNgay += soNgayMoiThang[i];
    }

    if (namNhuan && thang > 2) {
        ++tongNgay;
    }

    return tongNgay;
}

int main() {
    // Ví dụ: ngày 1/3/2024 là ngày thứ 61 trong năm nhuận.
    std::cout << ngayTrongNam(1, 3, 2024) << '\n';
    return 0;
}
