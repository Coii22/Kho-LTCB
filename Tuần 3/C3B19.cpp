#include <iostream>
using namespace std;

int main() {
    double buocSong;
    cout << "Nhap buoc song : ";
    cin >> buocSong;

    if (buocSong >= 1e-2)
        cout << "Song radio\n";
    else if (buocSong >= 1e-3)
        cout << "Song cua lo vi song\n";
    else if (buocSong >= 7e-7)
        cout << "Song hong ngoai\n";
    else if (buocSong >= 4e-7)
        cout << "Song anh sang \n";
    else if (buocSong >= 1e-8)
        cout << "Song tu ngoai\n";
    else if (buocSong >= 1e-11)
        cout << "Tia X quang\n";
    else
        cout << "Tia gamma\n";
    return 0;
}