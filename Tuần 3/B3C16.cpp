#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1, ten2, ten3, tenTam;
    double tg1, tg2, tg3, tgTam;

    cout << "Nhap ten VDV 1: "; getline(cin, ten1);
    cout << "Nhap thoi gian VDV 1: "; cin >> tg1; cin.ignore();

    cout << "Nhap ten VDV 2: "; getline(cin, ten2);
    cout << "Nhap thoi gian VDV 2: "; cin >> tg2; cin.ignore();

    cout << "Nhap ten VDV 3: "; getline(cin, ten3);
    cout << "Nhap thoi gian VDV 3: "; cin >> tg3;

    if (tg1 < 0 || tg2 < 0 || tg3 < 0) {
        cout << "Loi: Thoi gian dua khong duoc am!\n";
        return 0;
    }

    // Doi cho thu cong bang bien tam (thay cho swap)
    if (tg1 > tg2) {
        tgTam = tg1; tg1 = tg2; tg2 = tgTam;
        tenTam = ten1; ten1 = ten2; ten2 = tenTam;
    }
    if (tg1 > tg3) {
        tgTam = tg1; tg1 = tg3; tg3 = tgTam;
        tenTam = ten1; ten1 = ten3; ten3 = tenTam;
    }
    if (tg2 > tg3) {
        tgTam = tg2; tg2 = tg3; tg3 = tgTam;
        tenTam = ten2; ten2 = ten3; ten3 = tenTam;
    }

    cout << "\nXep hang:\n";
    cout << "Hang Nhat: " << ten1 << " (" << tg1 << ")\n";
    cout << "Hang Nhi:  " << ten2 << " (" << tg2 << ")\n";
    cout << "Hang Ba:   " << ten3 << " (" << tg3 << ")\n";
    return 0;
}