#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap mot so tu nhien (1 - 10): ";
    cin >> n;

    switch (n) {
        case 1:  cout << "So La Ma: I\n"; break;
        case 2:  cout << "So La Ma: II\n"; break;
        case 3:  cout << "So La Ma: III\n"; break;
        case 4:  cout << "So La Ma: IV\n"; break;
        case 5:  cout << "So La Ma: V\n"; break;
        case 6:  cout << "So La Ma: VI\n"; break;
        case 7:  cout << "So La Ma: VII\n"; break;
        case 8:  cout << "So La Ma: VIII\n"; break;
        case 9:  cout << "So La Ma: IX\n"; break;
        case 10: cout << "So La Ma: X\n"; break;
        default: cout << "Loi: So nhap vao phai tu 1 den 10!\n";
    }
    return 0;
}