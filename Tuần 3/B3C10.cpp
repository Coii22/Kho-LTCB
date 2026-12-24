#include <iostream>
using namespace std;

int main() {
    int thang, nam;
    cout << "Nhap vao 1 thang (1-12): ";
    cin >> thang;
    cout << "Nhap vao 1 nam: ";
    cin >> nam;

    if (thang < 1 || thang > 12) {
        cout << "Thang khong hop le!\n";
        return 0;
    }

    bool namNhuan = false;
    if (nam % 100 == 0) {
        if (nam % 400 == 0) namNhuan = true;
    } else {
        if (nam % 4 == 0) namNhuan = true;
    }

    int soNgay;
    switch (thang) {
        case 2:
            soNgay = namNhuan ? 29 : 28;
            break;
        case 4: case 6: case 9: case 11:
            soNgay = 30;
            break;
        default:
            soNgay = 31;
    }

    cout << "So ngay: " << soNgay << endl;
    return 0;
}