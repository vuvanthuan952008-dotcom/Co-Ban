#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double trongLuong, khoangCach;
    cout << "Nhap trong luong goi hang (kg): ";
    cin >> trongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> khoangCach;

    if (trongLuong <= 0 || trongLuong > 20) {
        cout << "Trong luong phai lon hon 0 va khong qua 20 kg" << endl;
        return 0;
    }
    if (khoangCach < 10 || khoangCach > 3000) {
        cout << "Khoang cach phai tu 10 den 3000 dam" << endl;
        return 0;
    }

    double mucPhi;                               // phi tren moi dam
    if (trongLuong < 2)       mucPhi = 1.10;
    else if (trongLuong < 6)  mucPhi = 2.20;
    else if (trongLuong < 10) mucPhi = 3.70;
    else                      mucPhi = 4.80;

    cout << fixed << setprecision(2);
    cout << "Muc phi tren moi dam: $" << mucPhi << endl;
    cout << "Tong cuoc phi:        $" << mucPhi * khoangCach << endl;
    return 0;
}
