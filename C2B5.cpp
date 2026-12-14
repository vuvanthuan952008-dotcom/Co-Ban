#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    int nam, nu;
    cout << "Nhap so nam: "; cin >> nam;
    cout << "Nhap so nu: "; cin >> nu;
 
    int tong = nam + nu;
    if (nam < 0 || nu < 0 || tong == 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double tiLeNam = nam * 100.0 / tong;
    double tiLeNu = nu * 100.0 / tong;
    cout << fixed << setprecision(1);
    cout << "Ti le nam: " << tiLeNam << "%\n";
    cout << "Ti le nu: " << tiLeNu << "%\n";
    return 0;
}
