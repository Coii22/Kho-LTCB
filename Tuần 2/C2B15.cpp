#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double giaTriThuc, giaTriDanhGia, thueTaiSan;

    // B2. Nhap du lieu
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;

    // B3. Tinh toan (75 cent = $0.75 cho moi $100)
    giaTriDanhGia = giaTriThuc * 0.6;
    thueTaiSan = (giaTriDanhGia / 100.0) * 0.75;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue tai san: $" << thueTaiSan << endl;
    return 0;
}