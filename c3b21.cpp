#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "=== TOC DO AM THANH TRONG KHI (0 do C) ===" << endl;
    cout << "1. Carbon Dioxide (258.0 m/s)" << endl;
    cout << "2. Khong khi      (331.5 m/s)" << endl;
    cout << "3. Helium         (972.2 m/s)" << endl;
    cout << "4. Hydro          (1270.0 m/s)" << endl;
    cout << "Chon loai khi [1-4]: ";
    int chon;
    cin >> chon;

    if (chon < 1 || chon > 4) {
        cout << "Lua chon khong hop le (chi nhan 1 den 4)" << endl;
        return 0;
    }

    double thoiGian;
    cout << "Nhap so giay am thanh di chuyen: ";
    cin >> thoiGian;
    if (thoiGian < 0 || thoiGian > 30) {
        cout << "Thoi gian phai tu 0 den 30 giay" << endl;
        return 0;
    }

    double tocDo = 0;
    switch (chon) {
        case 1: tocDo = 258.0;  break;
        case 2: tocDo = 331.5;  break;
        case 3: tocDo = 972.2;  break;
        case 4: tocDo = 1270.0; break;
        default: break;
    }

    cout << fixed << setprecision(2);
    cout << "Nguon phat am thanh cach vi tri phat hien: "
         << tocDo * thoiGian << " met" << endl;
    return 0;
}
