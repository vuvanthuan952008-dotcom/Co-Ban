#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>   // swap
using namespace std;

int main()
{
    string ten1, ten2, ten3, ngay1, ngay2, ngay3;
    double cao1, cao2, cao3;

    cout << "VDV 1 - nhap ten: ";
    getline(cin, ten1);
    cout << "VDV 1 - nhap ngay thi dau: ";
    getline(cin, ngay1);
    cout << "VDV 1 - nhap chieu cao nhay (m): ";
    cin >> cao1;
    cin.ignore(1000, '\n');

    cout << "VDV 2 - nhap ten: ";
    getline(cin, ten2);
    cout << "VDV 2 - nhap ngay thi dau: ";
    getline(cin, ngay2);
    cout << "VDV 2 - nhap chieu cao nhay (m): ";
    cin >> cao2;
    cin.ignore(1000, '\n');

    cout << "VDV 3 - nhap ten: ";
    getline(cin, ten3);
    cout << "VDV 3 - nhap ngay thi dau: ";
    getline(cin, ngay3);
    cout << "VDV 3 - nhap chieu cao nhay (m): ";
    cin >> cao3;

    bool hopLe = true;                                // bien co
    if (cao1 < 2.0 || cao1 > 5.0) hopLe = false;
    if (cao2 < 2.0 || cao2 > 5.0) hopLe = false;
    if (cao3 < 2.0 || cao3 > 5.0) hopLe = false;

    if (!hopLe) {
        cout << "Loi: chieu cao chi duoc tu 2.0m den 5.0m" << endl;
        return 0;
    }

    // sap xep giam dan theo chieu cao
    if (cao1 < cao2) { swap(cao1, cao2); swap(ten1, ten2); swap(ngay1, ngay2); }
    if (cao1 < cao3) { swap(cao1, cao3); swap(ten1, ten3); swap(ngay1, ngay3); }
    if (cao2 < cao3) { swap(cao2, cao3); swap(ten2, ten3); swap(ngay2, ngay3); }

    cout << fixed << setprecision(2);
    cout << "Danh sach theo thanh tich:" << endl;
    cout << "1. " << ten1 << " | " << ngay1 << " | " << cao1 << " m" << endl;
    cout << "2. " << ten2 << " | " << ngay2 << " | " << cao2 << " m" << endl;
    cout << "3. " << ten3 << " | " << ngay3 << " | " << cao3 << " m" << endl;
    return 0;
}
