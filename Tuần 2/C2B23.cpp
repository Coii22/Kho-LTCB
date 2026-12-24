#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    int soCoPhieu = 1000;
    double giaMua = 45.50;
    double giaBan = 56.90;
    double tienMua, hoaHongMua, tienBan, hoaHongBan, loiNhuan;

    // B2 & B3. Tinh toan
    tienMua = soCoPhieu * giaMua;
    hoaHongMua = tienMua * 0.02;
    tienBan = soCoPhieu * giaBan;
    hoaHongBan = tienBan * 0.02;
    loiNhuan = (tienBan - hoaHongBan) - (tienMua + hoaHongMua);

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "So tien Joe da tra de mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong tra cho moi gioi khi mua: $" << hoaHongMua << endl;
    cout << "So tien Joe thu duoc khi ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong tra cho moi gioi khi ban: $" << hoaHongBan << endl;
    cout << "Loi nhuan Joe kiem duoc: $" << loiNhuan << endl;
    return 0;
}