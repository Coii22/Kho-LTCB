#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    int veA, veB, veC;
    double tongTien;

    // B2. Nhap du lieu
    cout << "Nhap so luong ve hang A ($15): ";
    cin >> veA;
    cout << "Nhap so luong ve hang B ($12): ";
    cin >> veB;
    cout << "Nhap so luong ve hang C ($9): ";
    cin >> veC;

    // B3. Tinh toan
    tongTien = veA * 15.0 + veB * 12.0 + veC * 9.0;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Tong so tien thu duoc: $" << tongTien << endl;
    return 0;
}