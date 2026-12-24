#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    double c, f;

    // B2. Nhap du lieu
    cout << "Nhap nhiet do Celsius (C): ";
    cin >> c;

    // B3. Tinh toan
    f = (9.0 / 5.0) * c + 32.0;

    // B4. In ket qua
    cout << "Nhiet do Fahrenheit (F): " << f << endl;
    return 0;
}