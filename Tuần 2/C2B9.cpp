#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    int soBanhDaAn;
    double tongCalories;

    // B2. Nhap du lieu
    cout << "Nhap so luong banh da an: ";
    cin >> soBanhDaAn;

    // B3. Tinh toan (30 banh = 10 khau phan => 1 banh = 100 calories)
    tongCalories = soBanhDaAn * (10.0 / 30.0) * 300.0;

    // B4. In ket qua
    cout << "Tong so calories da tieu thu: " << tongCalories << endl;
    return 0;
}