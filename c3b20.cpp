#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "=== TOC DO AM THANH ===" << endl;
    cout << "1. Khong khi (1100 feet/giay)" << endl;
    cout << "2. Nuoc      (4900 feet/giay)" << endl;
    cout << "3. Thep      (16400 feet/giay)" << endl;
    cout << "Chon moi truong [1-3]: ";
    int chon;
    cin >> chon;

    if (chon < 1 || chon > 3) {
        cout << "Lua chon khong hop le (chi nhan 1, 2, 3)" << endl;
        return 0;
    }

    double khoangCach;
    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;
    if (khoangCach < 0) {
        cout << "Khoang cach khong duoc nho hon 0" << endl;
        return 0;
    }

    double tocDo = 0;
    switch (chon) {
        case 1: tocDo = 1100;  break;
        case 2: tocDo = 4900;  break;
        case 3: tocDo = 16400; break;
        default: break;                 // da kiem tra o tren
    }

    double thoiGian = khoangCach / tocDo;
    cout << fixed << setprecision(4);
    cout << "Thoi gian can thiet: " << thoiGian << " giay" << endl;
    return 0;
}
