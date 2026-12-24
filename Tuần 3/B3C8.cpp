#include <iostream>
#include <string>
using namespace std;

int main() {
    string m1, m2;
    cout << "Nhap mau co ban thu nhat (red, blue, yellow): ";
    cin >> m1;
    cout << "Nhap mau co ban thu hai (red, blue, yellow): ";
    cin >> m2;

    if ((m1 == "red" && m2 == "blue") || (m1 == "blue" && m2 == "red"))
        cout << "Mau ket qua: purple (mau tim)\n";
    else if ((m1 == "red" && m2 == "yellow") || (m1 == "yellow" && m2 == "red"))
        cout << "Mau ket qua: orange (mau cam)\n";
    else if ((m1 == "blue" && m2 == "yellow") || (m1 == "yellow" && m2 == "blue"))
        cout << "Mau ket qua: green (mau xanh la cay)\n";
    else
        cout << "Loi: Ban phai nhap 2 mau co ban khac nhau (red, blue, yellow)!\n";
    return 0;
}