#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai bao bien
    double goc;

    // B2. Nhap du lieu
    cout << "Nhap vao mot goc (radians): ";
    cin >> goc;

    // B3 & B4. Tinh va in ket qua
    cout << fixed << setprecision(4);
    cout << "Gia tri sin: " << sin(goc) << endl;
    cout << "Gia tri cos: " << cos(goc) << endl;
    cout << "Gia tri tan: " << tan(goc) << endl;
    return 0;
}