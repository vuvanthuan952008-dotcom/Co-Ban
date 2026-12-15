#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main() {
    const double PI = 3.141592653589793;
    const double DIEN_TICH_MOI_MIEN = 14.125;
    double duongKinh;
 
    cout << "Nhap duong kinh pizza (inch): ";
    cin >> duongKinh;
 
    if (duongKinh <= 0) {
        cout << "Duong kinh phai lon hon 0.\n";
        return 0;
    }
 
    double banKinh = duongKinh / 2.0;
    double dienTich = PI * pow(banKinh, 2);
    double soMieng = dienTich / DIEN_TICH_MOI_MIEN;
 
    cout << fixed << setprecision(1);
    cout << "So mieng pizza co the cat: " << soMieng << endl;
    return 0;
}
