#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1, ten2, ten3, tenTam;
    string ngay1, ngay2, ngay3, ngayTam;
    double cao1, cao2, cao3, caoTam;

    cout << "Nhap ten VDV 1: "; getline(cin, ten1);
    cout << "Nhap ngay thi dau: "; getline(cin, ngay1);
    cout << "Nhap chieu cao nhay (2.0 - 5.0 m): "; cin >> cao1; cin.ignore();
    if (cao1 < 2.0 || cao1 > 5.0) {
        cout << "Loi: Chieu cao phai tu 2.0m den 5.0m!\n";
        return 0;
    }

    cout << "Nhap ten VDV 2: "; getline(cin, ten2);
    cout << "Nhap ngay thi dau: "; getline(cin, ngay2);
    cout << "Nhap chieu cao nhay (2.0 - 5.0 m): "; cin >> cao2; cin.ignore();
    if (cao2 < 2.0 || cao2 > 5.0) {
        cout << "Loi: Chieu cao phai tu 2.0m den 5.0m!\n";
        return 0;
    }

    cout << "Nhap ten VDV 3: "; getline(cin, ten3);
    cout << "Nhap ngay thi dau: "; getline(cin, ngay3);
    cout << "Nhap chieu cao nhay (2.0 - 5.0 m): "; cin >> cao3;
    if (cao3 < 2.0 || cao3 > 5.0) {
        cout << "Loi: Chieu cao phai tu 2.0m den 5.0m!\n";
        return 0;
    }

    // Sap xep giam dan theo chieu cao (khong dung mang, struct, swap)
    if (cao1 < cao2) {
        caoTam = cao1; cao1 = cao2; cao2 = caoTam;
        tenTam = ten1; ten1 = ten2; ten2 = tenTam;
        ngayTam = ngay1; ngay1 = ngay2; ngay2 = ngayTam;
    }
    if (cao1 < cao3) {
        caoTam = cao1; cao1 = cao3; cao3 = caoTam;
        tenTam = ten1; ten1 = ten3; ten3 = tenTam;
        ngayTam = ngay1; ngay1 = ngay3; ngay3 = ngayTam;
    }
    if (cao2 < cao3) {
        caoTam = cao2; cao2 = cao3; cao3 = caoTam;
        tenTam = ten2; ten2 = ten3; ten3 = tenTam;
        ngayTam = ngay2; ngay2 = ngay3; ngay3 = ngayTam;
    }

    cout << "\nDanh sach thanh tich:\n";
    cout << "1. " << ten1 << " | Ngay: " << ngay1 << " | Thanh tich: " << cao1 << " m\n";
    cout << "2. " << ten2 << " | Ngay: " << ngay2 << " | Thanh tich: " << cao2 << " m\n";
    cout << "3. " << ten3 << " | Ngay: " << ngay3 << " | Thanh tich: " << cao3 << " m\n";
    return 0;
}