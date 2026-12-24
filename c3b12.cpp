#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const double GIA = 99.0;
    int soLuong;
    cout << "Nhap so luong goi phan mem: ";
    cin >> soLuong;

    if (soLuong <= 0) {
        cout << "So luong phai lon hon 0" << endl;
        return 0;
    }

    int phanTram;                       // phan tram chiet khau
    if (soLuong >= 100)     phanTram = 50;
    else if (soLuong >= 50) phanTram = 40;
    else if (soLuong >= 20) phanTram = 30;
    else if (soLuong >= 10) phanTram = 20;
    else                    phanTram = 0;

    double tongGoc  = soLuong * GIA;
    double tienGiam = tongGoc * phanTram / 100;
    double tongTien = tongGoc - tienGiam;

    cout << fixed << setprecision(2);
    cout << "Gia goc:    $" << tongGoc << endl;
    cout << "Chiet khau: " << phanTram << "% (-$" << tienGiam << ")" << endl;
    cout << "Tong chi phi: $" << tongTien << endl;
    return 0;
}
