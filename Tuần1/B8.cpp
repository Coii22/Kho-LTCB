#include <iostream>
using namespace std;

int main() {
    double item1 = 15.59;
    double item2 = 24.59;
    double item3 = 6.59;
    double item4 = 12.59;
    double item5 = 3.59;
    double taxRate = 0.07;

    double subtotal = item1 + item2 + item3 + item4 + item5;
    double tax = subtotal * taxRate;
    double total = subtotal + tax;

    cout << "Mon 1: $" << item1 << endl;
    cout << "Mon 2: $" << item2 << endl;
    cout << "Mon 3: $" << item3 << endl;
    cout << "Mon 4: $" << item4 << endl;
    cout << "Mon 5: $" << item5 << endl;
    cout << "Tong tam tinh: $" << subtotal << endl;
    cout << "Tien thue: $" << tax << endl;
    cout << "Tong phai tra: $" << total << endl;
    return 0;
}