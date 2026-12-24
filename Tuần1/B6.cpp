#include <iostream>
using namespace std;

int main() {
    double payAmount = 2200.0;
    int payPeriods = 26;
    double annualPay = payAmount * payPeriods;

    cout << "Tong thanh toan hang nam (annualPay): $" << annualPay << endl;
    return 0;
}