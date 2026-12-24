#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double chiPhiThayThe, baoHiemToiThieu;

    // B2. Nhap du lieu
    cout << "Nhap chi phi thay the toa nha: $";
    cin >> chiPhiThayThe;

    // B3. Tinh toan
    baoHiemToiThieu = chiPhiThayThe * 0.8;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua: $" << baoHiemToiThieu << endl;
    return 0;
}