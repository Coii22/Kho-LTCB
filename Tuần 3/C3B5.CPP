#include <iostream>
using namespace std;

int main() {
    double canNang, chieuCao;
    cout << "Nhap can nang (kg): ";
    cin >> canNang;
    cout << "Nhap chieu cao (m): ";
    cin >> chieuCao;

    double bmi = canNang / (chieuCao * chieuCao);
    cout << "Chi so BMI cua ban la: " << bmi << endl;

    if (bmi > 25)
        cout << "Ban dang thua can.\n";
    else if (bmi < 18.5)
        cout << "Ban dang gay.\n";
    else
        cout << "Ban dang binh thuong.\n";
    return 0;
}