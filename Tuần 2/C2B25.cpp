#include <iostream>
#include <string>
using namespace std;

int main() {
    // B1. Khai bao bien
    string ten, tuoi, thanhPho, truongDaiHoc, linhVuc, dongVat, tenThuCung;

    // B2. Nhap du lieu
    cout << "Nhap ten cua nguoi choi: ";
    getline(cin, ten);
    cout << "Nhap tuoi cua nguoi choi: ";
    getline(cin, tuoi);
    cout << "Nhap ten thanh pho: ";
    getline(cin, thanhPho);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, truongDaiHoc);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, linhVuc);
    cout << "Nhap loai dong vat: ";
    getline(cin, dongVat);
    cout << "Nhap ten thu cung: ";
    getline(cin, tenThuCung);

    // B3 & B4. In cau truyen
    cout << "\nThere once was a person named " << ten
         << " who lived in " << thanhPho
         << ". At the age of " << tuoi
         << ", " << ten << " went to college at " << truongDaiHoc
         << ". " << ten << " graduated and went to work as a " << linhVuc
         << ". Then, " << ten << " adopted a(n) " << dongVat
         << " named " << tenThuCung
         << ". They both lived happily ever after!" << endl;
    return 0;
}