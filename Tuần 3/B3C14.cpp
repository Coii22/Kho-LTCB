#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double soDu;
    int soSec;
    cout << "So du ($): ";
    cin >> soDu;
    cout << "So sec: ";
    cin >> soSec;

    if (soDu < 0 || soSec < 0) {
        cout << "Loi: Khong nhap so am!\n";
        return 0;
    }

    // Giá mỗi séc theo bậc
    double gia = (soSec < 20) ? 0.10 :
                 (soSec < 40) ? 0.08 :
                 (soSec < 60) ? 0.06 : 0.04;

    double phiCoDinh = 10.0;
    double phiSec = soSec * gia;
    double phiSoDuThap = (soDu < 400.0) ? 15.0 : 0.0;
    double tong = phiCoDinh + phiSec + phiSoDuThap;

    cout << fixed << setprecision(2);
    cout << "Phi co dinh: $" << phiCoDinh << "\n"
         << "Phi sec:     $" << phiSec << "\n";
    if (phiSoDuThap > 0)
        cout << "Phi < $400:  $" << phiSoDuThap << "\n";
    cout << "Tong phi:    $" << tong << "\n";
    return 0;
}