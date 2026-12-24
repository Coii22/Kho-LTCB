#include <iostream>
using namespace std;

int main() {
    long long tongGiay;
    cout << "Nhap so giay: ";
    cin >> tongGiay;

    long long ngay = tongGiay / 86400;
    long long conLai = tongGiay % 86400;
    long long gio = conLai / 3600;
    conLai %= 3600;
    long long phut = conLai / 60;
    long long giay = conLai % 60;

    if (ngay > 0) cout << ngay << " ngay ";
    if (gio > 0)  cout << gio << " gio ";
    if (phut > 0) cout << phut << " phut ";
    if (giay > 0) cout << giay << " giay";
    if (tongGiay == 0) cout << "0 giay";
    cout << endl;
    return 0;
}