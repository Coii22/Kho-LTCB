#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double trongLuong, khoangCach;
    cout << "Nhap trong luong goi hang (kg): ";
    cin >> trongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> khoangCach;

    if (trongLuong <= 0 || trongLuong > 20) {
        cout << "Loi: Trong luong phai lon hon 0 va khong qua 20 kg!\n";
        return 0;
    }
    if (khoangCach < 10 || khoangCach > 3000) {
        cout << "Loi: Khoang cach phai tu 10 den 3000 dam!\n";
        return 0;
    }

    double donGia;
    if (trongLuong < 2)       donGia = 1.10;
    else if (trongLuong <= 6) donGia = 2.20;
    else if (trongLuong <= 10) donGia = 3.70;
    else                      donGia = 4.80;

    double phi = donGia * khoangCach;
    cout << fixed << setprecision(2);
    cout << "Phi van chuyen la: $" << phi << endl;
    return 0;
}