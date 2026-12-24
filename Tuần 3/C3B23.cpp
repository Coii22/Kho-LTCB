#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;
    int chon;

    cout << "1. Tinh dien tich hinh tron\n";
    cout << "2. Tinh dien tich hinh chu nhat\n";
    cout << "3. Tinh dien tich hinh tam giac vuong\n";
    cout << "4. Thoat\n";
    cout << "Nhap lua chon [1-4]: ";
    cin >> chon;

    switch (chon) {
        case 1: {
            double r;
            cout << "Nhap ban kinh r: ";
            cin >> r;
            if (r < 0) cout << "Ban kinh khong hop le!\n";
            else cout << "Dien tich hinh tron: " << PI * r * r << endl;
            break;
        }
        case 2: {
            double dai, rong;
            cout << "Nhap chieu dai va chieu rong: ";
            cin >> dai >> rong;
            if (dai < 0 || rong < 0) cout << "Kich thuoc khong hop le!\n";
            else cout << "Dien tich hinh chu nhat: " << dai * rong << endl;
            break;
        }
        case 3: {
            double a, b;
            cout << "Nhap 2 canh goc vuong a, b: ";
            cin >> a >> b;
            if (a < 0 || b < 0) cout << "Kich thuoc khong hop le!\n";
            else cout << "Dien tich tam giac vuong: " << 0.5 * a * b << endl;
            break;
        }
        case 4:
            cout << "Da thoat chuong trinh.\n";
            break;
        default:
            cout << "Loi: Lua chon phai tu 1 den 4!\n";
    }
    return 0;
}