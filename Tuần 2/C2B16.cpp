#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double giaTriThuc, thueSuatMoi100;
    double giaTriDanhGia, giaTriChiuThue, thueHangNam, thueHangQuy;

    // B2. Nhap du lieu
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;
    cout << "Nhap thue suat hien hanh cho moi $100: $";
    cin >> thueSuatMoi100;

    // B3. Tinh toan
    giaTriDanhGia = giaTriThuc * 0.6;
    giaTriChiuThue = giaTriDanhGia - 5000.0;
    thueHangNam = (giaTriChiuThue / 100.0) * thueSuatMoi100;
    thueHangQuy = thueHangNam / 4.0;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Thue bat dong san hang nam: $" << thueHangNam << endl;
    cout << "Hoa don thue hang quy: $" << thueHangQuy << endl;
    return 0;
}