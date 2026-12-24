#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai bao bien
    double tienVay, laiThangPhanTram, laiThang;
    double luyThua, traHangThang, tongTra, tongLai;
    int soLanTra;

    // B2. Nhap du lieu
    cout << "Nhap so tien khoan vay: ";
    cin >> tienVay;
    cout << "Nhap lai suat hang thang (%): ";
    cin >> laiThangPhanTram;
    cout << "Nhap so lan thanh toan: ";
    cin >> soLanTra;

    // B3. Tinh toan
    laiThang = laiThangPhanTram / 100.0;
    luyThua = pow(1.0 + laiThang, soLanTra);
    traHangThang = (laiThang * luyThua) / (luyThua - 1.0) * tienVay;
    tongTra = traHangThang * soLanTra;
    tongLai = tongTra - tienVay;

    // B4. In ket qua
    cout << fixed << setprecision(2);
    cout << "So tien vay: $" << tienVay << endl;
    cout << "Lai suat hang thang: " << laiThangPhanTram << "%" << endl;
    cout << "So lan thanh toan: " << soLanTra << endl;
    cout << "Thanh toan hang thang: $" << traHangThang << endl;
    cout << "Tong so tien da tra: $" << tongTra << endl;
    cout << "Tien lai da tra: $" << tongLai << endl;
    return 0;
}