#include <iostream>
#include <string>
#include <algorithm>   // swap
using namespace std;

int main()
{
    string ten1, ten2, ten3;
    double t1, t2, t3;

    cout << "Nhap ten van dong vien 1: ";
    getline(cin, ten1);
    cout << "Nhap thoi gian hoan thanh (giay): ";
    cin >> t1;
    cin.ignore(1000, '\n');

    cout << "Nhap ten van dong vien 2: ";
    getline(cin, ten2);
    cout << "Nhap thoi gian hoan thanh (giay): ";
    cin >> t2;
    cin.ignore(1000, '\n');

    cout << "Nhap ten van dong vien 3: ";
    getline(cin, ten3);
    cout << "Nhap thoi gian hoan thanh (giay): ";
    cin >> t3;

    if (t1 < 0 || t2 < 0 || t3 < 0) {
        cout << "Loi: thoi gian dua khong duoc la so am" << endl;
        return 0;
    }

    // sap xep tang dan theo thoi gian (doi cho ca thoi gian va ten)
    if (t1 > t2) { swap(t1, t2); swap(ten1, ten2); }
    if (t1 > t3) { swap(t1, t3); swap(ten1, ten3); }
    if (t2 > t3) { swap(t2, t3); swap(ten2, ten3); }

    cout << "Ket qua xep hang:" << endl;
    cout << "Nhat: " << ten1 << " (" << t1 << " giay)" << endl;
    cout << "Nhi:  " << ten2 << " (" << t2 << " giay)" << endl;
    cout << "Ba:   " << ten3 << " (" << t3 << " giay)" << endl;
    return 0;
}
