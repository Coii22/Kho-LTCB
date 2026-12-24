#include <iostream>
#include <string>
using namespace std;

int main() {
    // B1. Khai bao bien
    int so1 = 247, so2 = 129, dapAn;
    string phimBatKy;

    // B2. Hien thi bai toan va cho hoc sinh tinh
    cout << "  " << so1 << endl;
    cout << "+" << so2 << endl;
    cout << "Nhap ky tu bat ky roi nhan Enter de kiem tra dap an: ";
    cin >> phimBatKy;

    // B3. Tinh toan
    dapAn = so1 + so2;

    // B4. In ket qua
    cout << "  " << so1 << endl;
    cout << "+" << so2 << endl;
    cout << "-----" << endl;
    cout << " " << dapAn << endl;
    return 0;
}