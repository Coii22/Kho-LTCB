#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    double r, e, s, v;

    // B2. Nhap du lieu
    cout << "Nhap chieu dai cua hang R (feet): ";
    cin >> r;
    cout << "Nhap khoang trong cum cuoi tru E (feet): ";
    cin >> e;
    cout << "Nhap khoang cach giua cac day leo S (feet): ";
    cin >> s;

    // B3. Tinh toan
    v = (r - 2.0 * e) / s;

    // B4. In ket qua
    cout << "So luong nho phu hop trong hang: " << v << endl;
    return 0;
}