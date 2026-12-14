#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    int veA, veB, veC;
    const double GIA_A = 15.0;
    const double GIA_B = 12.0;
    const double GIA_C = 9.0;
 
    cout << "Nhap so ve hang A: ";
    cin >> veA;
    cout << "Nhap so ve hang B: ";
    cin >> veB;
    cout << "Nhap so ve hang C: ";
    cin >> veC;
 
    double tongTien = veA * GIA_A + veB * GIA_B + veC * GIA_C;
    cout << fixed << setprecision(2);
    cout << "Tong doanh thu: $" << tongTien << endl;
    return 0;
}
