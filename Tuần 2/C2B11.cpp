#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double vay, baoHiem, xang, dau, lop, baoDuong;
    double tongThang, tongNam;

    // B2. Nhap du lieu
    cout << "Nhap chi phi thanh toan khoan vay hang thang: ";
    cin >> vay;
    cout << "Nhap chi phi bao hiem hang thang: ";
    cin >> baoHiem;
    cout << "Nhap chi phi xang hang thang: ";
    cin >> xang;
    cout << "Nhap chi phi dau hang thang: ";
    cin >> dau;
    cout << "Nhap chi phi lop hang thang: ";
    cin >> lop;
    cout << "Nhap chi phi bao duong hang thang: ";
    cin >> baoDuong;

    // B3. Tinh toan
    tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
    tongNam = tongThang * 12.0;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << tongThang << endl;
    cout << "Tong chi phi hang nam: $" << tongNam << endl;
    return 0;
}