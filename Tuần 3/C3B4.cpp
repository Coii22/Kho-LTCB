#include <iostream>
using namespace std;

int main() {
    double dai1, rong1, dai2, rong2;
    cout << "Nhap chieu dai va rong hinh chu nhat 1: ";
    cin >> dai1 >> rong1;
    cout << "Nhap chieu dai va rong hinh chu nhat 2: ";
    cin >> dai2 >> rong2;

    double dt1 = dai1 * rong1;
    double dt2 = dai2 * rong2;

    if (dt1 > dt2)
        cout << "Hinh chu nhat 1 co dien tich lon hon.\n";
    else if (dt2 > dt1)
        cout << "Hinh chu nhat 2 co dien tich lon hon.\n";
    else
        cout << "Hai hinh chu nhat co dien tich bang nhau.\n";
    return 0;
}