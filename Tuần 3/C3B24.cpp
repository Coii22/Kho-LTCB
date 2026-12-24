#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double thoiGianBatDau;
    int soPhut;

    cout << "Nhap thoi gian bat dau (HH.MM): ";
    cin >> thoiGianBatDau;

    int gio = thoiGianBatDau; 
    double phanThapPhan = thoiGianBatDau - gio;

    if (thoiGianBatDau < 0 || thoiGianBatDau > 23.59 || gio > 23 || phanThapPhan > 0.59 + 1e-9) {
        cout << "Loi: Thoi gian khong hop le!\n";
        return 0;
    }

    cout << "Nhap so phut cua cuoc goi: ";
    cin >> soPhut;
    if (soPhut < 0) {
        cout << "Loi: So phut khong hop le!\n";
        return 0;
    }

    double donGia;
    if (thoiGianBatDau <= 6.59)
        donGia = 0.05;
    else if (thoiGianBatDau <= 19.00)
        donGia = 0.45;
    else
        donGia = 0.20;

    double cuocPhi = soPhut * donGia;
    cout << fixed << setprecision(2);
    cout << "Cuoc phi cuoc goi la: " << cuocPhi << " cent\n";
    return 0;
}