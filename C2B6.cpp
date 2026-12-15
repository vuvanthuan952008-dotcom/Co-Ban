#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double soBanh;
    cout << "Nhap so luong banh muon lam: ";
    cin >> soBanh;
 
    if (soBanh < 0) {
        cout << "So luong banh khong hop le.\n";
        return 0;
    }
 
    double heSo = soBanh / 48.0;
    double duong = 1.5 * heSo;
    double bo = 1.0 * heSo;
    double bot = 2.75 * heSo;
 
    cout << fixed << setprecision(2);
    cout << "Luong duong can dung: " << duong << " coc\n";
    cout << "Luong bo can dung: " << bo << " coc\n";
    cout << "Luong bot can dung: " << bot << " coc\n";
    return 0;
}
