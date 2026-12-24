#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double DON_GIA = 99.0;
    int soLuong;
    cout << "Nhap so luong don vi ban: ";
    cin >> soLuong;

    if (soLuong <= 0) {
        cout << "Loi: So luong phai lon hon 0!\n";
        return 0;
    }

    double chietKhau = 0.0;
    if (soLuong >= 100)      chietKhau = 0.50;
    else if (soLuong >= 50)  chietKhau = 0.40;
    else if (soLuong >= 20)  chietKhau = 0.30;
    else if (soLuong >= 10)  chietKhau = 0.20;

    double tongTien = soLuong * DON_GIA * (1.0 - chietKhau);
    cout << fixed << setprecision(2);
    cout << "Tong chi phi mua la: $" << tongTien << endl;
    return 0;
}