#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // B1. Khai bao bien
    string thang;
    int nam;
    double tongThu, doanhThu, thueQuan, thueTieuBang, tongThue;

    // B2. Nhap du lieu
    cout << "Nhap thang: ";
    getline(cin, thang);
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongThu;

    // B3. Tinh toan
    doanhThu = tongThu / 1.06;
    thueQuan = doanhThu * 0.02;
    thueTieuBang = doanhThu * 0.04;
    tongThue = thueQuan + thueTieuBang;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Thang: " << thang << " " << nam << endl;
    cout << "Tong so tien thu duoc: $" << tongThu << endl;
    cout << "Doanh thu ban san pham: $" << doanhThu << endl;
    cout << "Thue ban hang cua quan: $" << thueQuan << endl;
    cout << "Thue ban hang cua tieu bang: $" << thueTieuBang << endl;
    cout << "Tong thue ban hang: $" << tongThue << endl;
    return 0;
}