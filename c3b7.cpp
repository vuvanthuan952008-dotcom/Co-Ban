#include <iostream>
using namespace std;

int main()
{
    long long s;
    cout << "Nhap so giay: ";
    cin >> s;

    if (s < 0) {
        cout << "So giay khong duoc am" << endl;
        return 0;
    }
    if (s == 0) {
        cout << "0 giay" << endl;
        return 0;
    }

    long long ngay  = s / 86400;
    long long gio   = (s % 86400) / 3600;
    long long phut  = (s % 3600) / 60;
    long long giay  = s % 60;

    cout << "Khoang thoi gian: ";
    if (ngay != 0) cout << ngay << " ngay ";
    if (gio  != 0) cout << gio  << " gio ";
    if (phut != 0) cout << phut << " phut ";
    if (giay != 0) cout << giay << " giay";
    cout << endl;
    return 0;
}
