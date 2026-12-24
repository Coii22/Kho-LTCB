#include <iostream>
using namespace std;

int main() {
    double mealCost = 88.67;
    double taxRate = 0.0675;
    double tipRate = 0.20;

    double taxAmount = mealCost * taxRate;
    double subtotalAfterTax = mealCost + taxAmount;
    double tipAmount = subtotalAfterTax * tipRate;
    double totalBill = subtotalAfterTax + tipAmount;

    cout << "Chi phi bua an: $" << mealCost << endl;
    cout << "So tien thue: $" << taxAmount << endl;
    cout << "So tien tip: $" << tipAmount << endl;
    cout << "Tong hoa don: $" << totalBill << endl;
    return 0;
}