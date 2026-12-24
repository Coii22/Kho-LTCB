#include <iostream>
using namespace std;

int main() {
    int soSach;
    cout << "Nhap so sach da mua trong thang: ";
    cin >> soSach;

    if (soSach < 0) {
        cout << "So sach khong hop le!\n";
    } else if (soSach == 0) {
        cout << "Diem thuong: 0 diem\n";
    } else if (soSach == 1) {
        cout << "Diem thuong: 5 diem\n";
    } else if (soSach == 2) {
        cout << "Diem thuong: 15 diem\n";
    } else if (soSach == 3) {
        cout << "Diem thuong: 30 diem\n";
    } else {
        cout << "Diem thuong: 60 diem\n";
    }
    return 0;
}