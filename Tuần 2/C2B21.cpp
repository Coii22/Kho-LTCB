#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double PI = 3.14159;
    int soNguoi;
    double duongKinh, banKinh, dienTich, soMiengMoiPizza, tongMiengCan, soPizzaCan;

    // B2. Nhap du lieu
    cout << "Nhap so luong nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh loai pizza (inches): ";
    cin >> duongKinh;

    // B3. Tinh toan
    banKinh = duongKinh / 2.0;
    dienTich = PI * banKinh * banKinh;
    soMiengMoiPizza = dienTich / 14.125;
    tongMiengCan = soNguoi * 4.0;
    soPizzaCan = tongMiengCan / soMiengMoiPizza;

    // B4. In ket qua
    cout << fixed << setprecision(1);
    cout << "So luong pizza can mua: " << soPizzaCan << endl;
    return 0;
}