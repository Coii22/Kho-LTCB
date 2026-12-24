#include <iostream>
using namespace std;

int main() {
    double tankSize = 20.0;
    double townMPG = 23.5;
    double highwayMPG = 28.9;

    cout << "Quang duong di duoc trong thanh pho: " << tankSize * townMPG << " dam" << endl;
    cout << "Quang duong di duoc tren duong cao toc: " << tankSize * highwayMPG << " dam" << endl;
    return 0;
}