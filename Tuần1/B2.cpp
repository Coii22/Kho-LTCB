#include <iostream>
using namespace std;

int main() {
    double eastCoastPercent = 0.58;
    double totalSales = 8.6; // triệu đô
    double eastCoastSales = totalSales * eastCoastPercent;

    cout << "Doanh thu du kien cua phong East Coast: " << eastCoastSales << " trieu do" << endl;
    return 0;
}