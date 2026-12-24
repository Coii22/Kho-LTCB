#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double tongCalo, gramBeo;
    cout << "Nhap tong luong calo: ";
    cin >> tongCalo;
    cout << "Nhap so gram chat beo: ";
    cin >> gramBeo;

    double caloBeo = gramBeo * 9.0;

    if (tongCalo < 0 || gramBeo < 0 || caloBeo > tongCalo) {
        cout << "Loi: So gram calo hoac chat beo da duoc nhap khong chinh xac!\n";
        return 0;
    }

    double phanTram = (tongCalo > 0) ? (caloBeo / tongCalo) * 100.0 : 0.0;
    cout << fixed << setprecision(2);
    cout << "Phan tram calo tu chat beo: " << phanTram << "%\n";

    if (phanTram < 30.0)
        cout << "Thuc pham nay it chat beo.\n";
    return 0;
}