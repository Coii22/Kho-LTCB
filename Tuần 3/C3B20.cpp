#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int chon;
    double khoangCach, tocDo;

    cout << "Chon moi truong:\n";
    cout << "1. Khong khi (1100 feet/giay)\n";
    cout << "2. Nuoc (4900 feet/giay)\n";
    cout << "3. Thep (16400 feet/giay)\n";
    cout << "Nhap lua chon (1-3): ";
    cin >> chon;

    switch (chon) {
        case 1: tocDo = 1100.0; break;
        case 2: tocDo = 4900.0; break;
        case 3: tocDo = 16400.0; break;
        default:
            cout << "Loi: Lua chon khong co trong menu!\n";
            return 0;
    }

    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;
    if (khoangCach < 0) {
        cout << "Loi: Khoang cach khong duoc nho hon 0!\n";
        return 0;
    }

    cout << fixed << setprecision(4);
    cout << "Thoi gian can thiet: " << (khoangCach / tocDo) << " giay\n";
    return 0;
}