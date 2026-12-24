#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // B1. Khai bao bien
    string tenPhim;
    int veNguoiLon, veTreEm;
    double tongDoanhThu, tienPhongVe, tienNhaPhanPhoi;

    // B2. Nhap du lieu
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;

    // B3. Tinh toan
    tongDoanhThu = veNguoiLon * 10.0 + veTreEm * 6.0;
    tienPhongVe = tongDoanhThu * 0.2;
    tienNhaPhanPhoi = tongDoanhThu - tienPhongVe;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Tong doanh thu: $" << tongDoanhThu << endl;
    cout << "So tien phong ve giu lai: $" << tienPhongVe << endl;
    cout << "So tien chuyen cho nha phan phoi: $" << tienNhaPhanPhoi << endl;
    return 0;
}