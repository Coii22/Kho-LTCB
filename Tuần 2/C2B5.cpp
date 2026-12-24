#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    int nam, nu, tongSiSo;
    double tyLeNam, tyLeNu;

    // B2. Nhap du lieu
    cout << "Nhap so luong nam: ";
    cin >> nam;
    cout << "Nhap so luong nu: ";
    cin >> nu;

    // B3. Tinh toan
    tongSiSo = nam + nu;
    tyLeNam = (double)nam / tongSiSo * 100.0;
    tyLeNu = (double)nu / tongSiSo * 100.0;

    // B4. In ket qua
    cout << "Ti le phan tram nam: " << tyLeNam << "%" << endl;
    cout << "Ti le phan tram nu: " << tyLeNu << "%" << endl;
    return 0;
}