#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Nhap so thu nhat: ";
    cin >> a;
    cout << "Nhap so thu hai: ";
    cin >> b;

    double soLon = (a > b) ? a : b;
    double soNho = (a < b) ? a : b;

    cout << "So lon hon: " << soLon << endl;
    cout << "So nho hon: " << soNho << endl;
    return 0;
}