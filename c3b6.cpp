#include <iostream>
using namespace std;

int main()
{
    double khoiLuong;
    cout << "Nhap khoi luong cua vat (kg): ";
    cin >> khoiLuong;

    if (khoiLuong < 0) {
        cout << "Khoi luong khong duoc am" << endl;
        return 0;
    }

    double trongLuong = khoiLuong * 9.8;
    cout << "Trong luong cua vat: " << trongLuong << endl;

    if (trongLuong > 100)
        cout << "Vat qua nang" << endl;
    else if (trongLuong < 10)
        cout << "Vat qua nhe" << endl;
    else
        cout << "Vat co trong luong binh thuong" << endl;
    return 0;
}
