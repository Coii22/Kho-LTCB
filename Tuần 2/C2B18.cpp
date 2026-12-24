#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai bao bien
    double tienGoc, laiSuatPhanTram, laiSuat, tongTien, tienLai;
    int soLanGop;

    // B2. Nhap du lieu
    cout << "Nhap tien goc: ";
    cin >> tienGoc;
    cout << "Nhap lai suat nam (%): ";
    cin >> laiSuatPhanTram;
    cout << "Nhap so lan tinh lai gop trong nam: ";
    cin >> soLanGop;

    // B3. Tinh toan
    laiSuat = laiSuatPhanTram / 100.0;
    tongTien = tienGoc * pow(1.0 + laiSuat / soLanGop, soLanGop);
    tienLai = tongTien - tienGoc;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Lai suat: " << laiSuatPhanTram << "%" << endl;
    cout << "So lan tinh lai gop: " << soLanGop << endl;
    cout << "Tien goc: $" << tienGoc << endl;
    cout << "Tien lai: $" << tienLai << endl;
    cout << "So du trong tai khoan tiet kiem: $" << tongTien << endl;
    return 0;
}