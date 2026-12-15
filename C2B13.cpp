#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;
 
    cout << "Nhap so tien USD: ";
    cin >> dollars;
 
    double yen = dollars * YEN_PER_DOLLAR;
    double euros = dollars * EUROS_PER_DOLLAR;
 
    cout << fixed << setprecision(2);
    cout << dollars << " USD = " << yen << " Yen\n";
    cout << dollars << " USD = " << euros << " Euros\n";
    return 0;
}
