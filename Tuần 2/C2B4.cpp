#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // B1. Khai bao bien
    string thang1, thang2, thang3;
    double mua1, mua2, mua3, trungBinh;

    // B2. Nhap du lieu
    cout << "Nhap ten thang 1: ";
    getline(cin, thang1);
    cout << "Nhap luong mua thang 1 (inches): ";
    cin >> mua1;
    cin.ignore();

    cout << "Nhap ten thang 2: ";
    getline(cin, thang2);
    cout << "Nhap luong mua thang 2 (inches): ";
    cin >> mua2;
    cin.ignore();

    cout << "Nhap ten thang 3: ";
    getline(cin, thang3);
    cout << "Nhap luong mua thang 3 (inches): ";
    cin >> mua3;

    // B3. Tinh toan
    trungBinh = (mua1 + mua2 + mua3) / 3.0;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << thang1 << ", " << thang2 << ", va " << thang3 << " la " << trungBinh << " inches." << endl;
    return 0;
}