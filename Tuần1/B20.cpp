#include <iostream>
using namespace std;

int main() {
    double coveragePerGallon = 340.0;
    double fenceHeight = 6.0;
    double fenceLength = 100.0;
    int coats = 2;

    double totalAreaToPaint = fenceHeight * fenceLength * coats;
    double gallonsNeeded = totalAreaToPaint / coveragePerGallon;

    cout << "So gallon son can thiet (xap xi): " << gallonsNeeded << endl;
    return 0;
}