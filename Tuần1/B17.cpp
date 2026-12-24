#include <iostream>
using namespace std;

int main() {
    int shares = 750;
    double pricePerShare = 35.0;
    double commissionRate = 0.02;

    double stockCost = shares * pricePerShare;
    double commission = stockCost * commissionRate;
    double totalPaid = stockCost + commission;

    cout << "Tien thanh toan co phieu: $" << stockCost << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong so tien da thanh toan: $" << totalPaid << endl;
    return 0;
}