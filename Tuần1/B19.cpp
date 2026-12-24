#include <iostream>
using namespace std;

int main() {
    double nyTemp = 85.0;
    double denverTemp = 88.0;
    double phoenixTemp = 106.0;
    double increaseRate = 0.02;

    cout << "Nhiet do moi thang 7 tai New York City: " << nyTemp * (1 + increaseRate) << " do F" << endl;
    cout << "Nhiet do moi thang 7 tai Denver: " << denverTemp * (1 + increaseRate) << " do F" << endl;
    cout << "Nhiet do moi thang 7 tai Phoenix: " << phoenixTemp * (1 + increaseRate) << " do F" << endl;
    return 0;
}