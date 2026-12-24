#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay: ";
    cin >> ngay;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap 2 chu so cuoi cua nam: ";
    cin >> nam;

    if (ngay * thang == nam)
        cout << "Day la ngay phep thuat!\n";
    else
        cout << "Day khong phai la ngay phep thuat.\n";
    return 0;
}