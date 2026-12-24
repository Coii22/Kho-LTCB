#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char goi;
    int soPhut;

    cout << "Chon goi dang ky (A, B, C): ";
    cin >> goi;

    if (goi != 'A' && goi != 'a' &&
        goi != 'B' && goi != 'b' &&
        goi != 'C' && goi != 'c') {
        cout << "Loi: Vui long chi chon goi A, B hoac C!\n";
        return 0;
    }

    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;
    if (soPhut < 0) {
        cout << "Loi: So phut khong hop le!\n";
        return 0;
    }

    double tongTien = 0.0;
    switch (goi) {
        case 'A':
        case 'a':
            tongTien = 39.99;
            if (soPhut > 450)
                tongTien += (soPhut - 450) * 0.45;
            break;
        case 'B':
        case 'b':
            tongTien = 59.99;
            if (soPhut > 900)
                tongTien += (soPhut - 900) * 0.40;
            break;
        case 'C':
        case 'c':
            tongTien = 69.99;
            break;
    }

    cout << fixed << setprecision(2);
    cout << "Tong so tien den han: $" << tongTien << endl;
    return 0;
}