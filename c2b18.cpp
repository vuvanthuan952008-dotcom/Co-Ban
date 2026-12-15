#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main() {
    double principal, laiSuatPhanTram;
    int soLanGhepLai;
 
    cout << "Nhap tien goc ($): "; cin >> principal;
    cout << "Nhap lai suat hang nam (%): "; cin >> laiSuatPhanTram;
    cout << "Nhap so lan ghep lai trong mot nam: "; cin >> soLanGhepLai;
 
    if (principal < 0 || laiSuatPhanTram < 0 || soLanGhepLai <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double rate = laiSuatPhanTram / 100.0;
    double amount = principal * pow(1.0 + rate / soLanGhepLai, soLanGhepLai);
    double interest = amount - principal;
 
    cout << fixed << setprecision(2);
    cout << "Lai suat: " << laiSuatPhanTram << "%\n";
    cout << "So lan ghep lai: " << soLanGhepLai << endl;
    cout << "Tien goc: $" << principal << endl;
    cout << "Tien lai: $" << interest << endl;
    cout << "So du sau mot nam: $" << amount << endl;
    return 0;
}
