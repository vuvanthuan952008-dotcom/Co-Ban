#include <iostream>
using namespace std;

int main()
{
    int ngay, thang, nam;
    cout << "Nhap ngay: ";
    cin >> ngay;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap 2 chu so cuoi cua nam: ";
    cin >> nam;

    bool hopLe = true;                        // bien co
    if (ngay < 1 || ngay > 31)   hopLe = false;
    if (thang < 1 || thang > 12) hopLe = false;
    if (nam < 0 || nam > 99)     hopLe = false;

    if (!hopLe) {
        cout << "Du lieu khong hop le" << endl;
    } else {
        cout << "Ngay " << thang << "/" << ngay << "/" << nam;
        if (thang * ngay == nam)
            cout << " la ngay phep thuat" << endl;
        else
            cout << " khong phai ngay phep thuat" << endl;
    }
    return 0;
}
