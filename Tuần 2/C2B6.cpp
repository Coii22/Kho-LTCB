#include <iostream>
using namespace std;

int main() {
    // B1. Khai bao bien
    double soBanh, duong, bo, bot;

    // B2. Nhap du lieu
    cout << "Nhap so luong chiec banh muon lam: ";
    cin >> soBanh;

    // B3. Tinh toan
    duong = 1.5 * soBanh / 48.0;
    bo = 1.0 * soBanh / 48.0;
    bot = 2.75 * soBanh / 48.0;

    // B4. In ket qua
    cout << "Luong nguyen lieu can dung:" << endl;
    cout << "- Duong: " << duong << " coc" << endl;
    cout << "- Bo: " << bo << " coc" << endl;
    cout << "- Bot: " << bot << " coc" << endl;
    return 0;
}