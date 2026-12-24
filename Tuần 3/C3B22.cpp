#include <iostream>
using namespace std;

int main() {
    double nhietDo;
    cout << "Nhap nhiet do (do F): ";
    cin >> nhietDo;

    cout << "Cac chat se dong dac o nhiet do nay:\n";
    if (nhietDo <= -173) cout << "- Con Ethyl\n";
    if (nhietDo <= -38)  cout << "- Thuy ngan\n";
    if (nhietDo <= -362) cout << "- Oxy\n";
    if (nhietDo <= 32)   cout << "- Nuoc\n";

    cout << "Cac chat se soi o nhiet do nay:\n";
    if (nhietDo >= 172)  cout << "- Con Ethyl\n";
    if (nhietDo >= 676)  cout << "- Thuy ngan\n";
    if (nhietDo >= -306) cout << "- Oxy\n";
    if (nhietDo >= 212)  cout << "- Nuoc\n";

    return 0;
}