#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    double trongLuongPallet, tongTrongLuong, soVatDung;

    // B2. Nhap du lieu
    cout << "Nhap trong luong cua pallet (pound): ";
    cin >> trongLuongPallet;
    cout << "Nhap tong trong luong pallet khi xep vat dung (pound): ";
    cin >> tongTrongLuong;

    // B3. Tinh toan
    soVatDung = (tongTrongLuong - trongLuongPallet) / 12.5;

    // B4. In ket qua
    cout << "So luong vat dung tren pallet: " << soVatDung << endl;
    return 0;
}