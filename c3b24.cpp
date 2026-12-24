#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double gio;
    int soPhut;
    cout << "Nhap gio bat dau (HH.MM, vi du 16.28): ";
    cin >> gio;
    cout << "Nhap so phut cua cuoc goi: ";
    cin >> soPhut;

    int hh = static_cast<int>(gio);                        // phan nguyen = gio
    int mm = static_cast<int>((gio - hh) * 100 + 0.5);     // phan thap phan = phut

    if (gio < 0 || hh > 23 || mm > 59) {
        cout << "Thoi gian khong hop le (toi da 23.59, phut khong qua 59)" << endl;
        return 0;
    }
    if (soPhut < 0) {
        cout << "So phut khong duoc am" << endl;
        return 0;
    }

    int tongPhut = hh * 60 + mm;       // so phut tinh tu 00:00
    double giaMotPhut;
    if (tongPhut < 7 * 60)        giaMotPhut = 0.05;   // 00:00 - 06:59
    else if (tongPhut <= 19 * 60) giaMotPhut = 0.45;   // 07:00 - 19:00
    else                          giaMotPhut = 0.20;   // 19:01 - 23:59

    cout << fixed << setprecision(2);
    cout << "Gia moi phut: $" << giaMotPhut << endl;
    cout << "Cuoc phi cuoc goi: $" << giaMotPhut * soPhut << endl;
    return 0;
}
