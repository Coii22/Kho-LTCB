#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double YEN_PER_DOLLAR = 98.93;
    double EUROS_PER_DOLLAR = 0.74;
    double usd, yen, euros;

    // B2. Nhap du lieu
    cout << "Nhap so tien U.S. Dollar: ";
    cin >> usd;

    // B3. Tinh toan
    yen = usd * YEN_PER_DOLLAR;
    euros = usd * EUROS_PER_DOLLAR;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Japanese Yen: " << yen << endl;
    cout << "Euros: " << euros << endl;
    return 0;
}