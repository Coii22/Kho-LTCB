#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    double gallons, miles, mpg;

    // B2. Nhap du lieu
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di duoc khi day xang: ";
    cin >> miles;

    // B3. Tinh toan
    mpg = miles / gallons;

    // B4. In ket qua
    cout << "So dam tren moi gallon xang: " << mpg << endl;
    return 0;
}