#include <iostream>
using namespace std;

int main() {
    int surveyed = 16500;
    double weeklyBuyersRate = 0.15;
    double citrusLoversRate = 0.58;

    double weeklyBuyers = surveyed * weeklyBuyersRate;
    double citrusLovers = weeklyBuyers * citrusLoversRate;

    cout << "So khach hang mua nuoc tang luc moi tuan: " << weeklyBuyers << endl;
    cout << "So khach hang thich vi cam: " << citrusLovers << endl;
    return 0;
}