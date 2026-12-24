#include <iostream>
using namespace std;

int main() {
    double sqFeetPerAcre = 43560.0;
    double landArea = 391876.0;
    double acres = landArea / sqFeetPerAcre;

    cout << "So mau dat: " << acres << endl;
    return 0;
}