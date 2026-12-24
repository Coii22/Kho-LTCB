#include <iostream>
using namespace std;

int main() {
    double khoiLuong;
    cout << "Nhap khoi luong cua vat (kg): ";
    cin >> khoiLuong;

    double trongLuong = khoiLuong * 9.8;
    cout << "Trong luong cua vat la: " << trongLuong << " N\n";

    if (trongLuong > 100)
        cout << "Vat qua nang!\n";
    else if (trongLuong < 10)
        cout << "Vat qua nhe!\n";
    return 0;
}