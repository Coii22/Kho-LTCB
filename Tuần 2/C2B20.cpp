#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double PI = 3.14159;
    double duongKinh, banKinh, dienTich, soMiengCat;

    // B2. Nhap du lieu
    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> duongKinh;

    // B3. Tinh toan
    banKinh = duongKinh / 2.0;
    dienTich = PI * banKinh * banKinh;
    soMiengCat = dienTich / 14.125;

    // B4. In ket qua
    cout << fixed << setprecision(1);
    cout << "So luong mieng cat: " << soMiengCat << endl;
    return 0;
}