#include <iostream>
using namespace std;

int main() {
    int cent, nickel, dime, quarter;
    cout << "Nhap so luong cent: ";
    cin >> cent;
    cout << "Nhap so luong nickel: ";
    cin >> nickel;
    cout << "Nhap so luong dime: ";
    cin >> dime;
    cout << "Nhap so luong quarter: ";
    cin >> quarter;

    int tong = cent * 1 + nickel * 5 + dime * 10 + quarter * 35;

    if (tong == 100)
        cout << "Chuc mung! Ban da thang (vua dung 1 do la)!\n";
    else if (tong > 100)
        cout << "Tong so tien lon hon 1 do la (" << tong << " cent).\n";
    else
        cout << "Tong so tien nho hon 1 do la (" << tong << " cent).\n";
    return 0;
}