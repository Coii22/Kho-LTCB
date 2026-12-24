#include <iostream>
using namespace std;

int main() {
    int a = 247;
    int b = 129;
    int dapAnDung = a + b;
    int traLoi;

    cout << "  " << a << endl;
    cout << "+ " << b << endl;
    cout << "------" << endl;
    cout << "Nhap ket qua cua ban: ";
    cin >> traLoi;

    if (traLoi == dapAnDung) {
        cout << "Chuc mung! Ban da tra loi dung!" << endl;
    } else {
        cout << "Ket qua khong chinh xac. Dap an dung la: " << dapAnDung << endl;
    }

    return 0;
}