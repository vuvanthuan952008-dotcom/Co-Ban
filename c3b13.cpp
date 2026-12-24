#include <iostream>
using namespace std;

int main()
{
    int soSach;
    cout << "Nhap so sach da mua: ";
    cin >> soSach;

    if (soSach < 0) {
        cout << "So sach khong duoc am" << endl;
        return 0;
    }

    int diem;
    switch (soSach) {
        case 0:  diem = 0;  break;
        case 1:  diem = 5;  break;
        case 2:  diem = 15; break;
        case 3:  diem = 30; break;
        default: diem = 60; break;     // tu 4 cuon tro len
    }
    cout << "Diem thuong: " << diem << endl;
    return 0;
}
