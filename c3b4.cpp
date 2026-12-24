#include <iostream>
#include <cmath>      // fabs
using namespace std;

int main()
{
    double d1, r1, d2, r2;
    cout << "Hinh 1 - nhap chieu dai: ";
    cin >> d1;
    cout << "Hinh 1 - nhap chieu rong: ";
    cin >> r1;
    cout << "Hinh 2 - nhap chieu dai: ";
    cin >> d2;
    cout << "Hinh 2 - nhap chieu rong: ";
    cin >> r2;

    if (d1 <= 0 || r1 <= 0 || d2 <= 0 || r2 <= 0) {
        cout << "Kich thuoc phai lon hon 0" << endl;
        return 0;
    }

    double s1 = d1 * r1;
    double s2 = d2 * r2;
    cout << "Dien tich hinh 1 = " << s1 << endl;
    cout << "Dien tich hinh 2 = " << s2 << endl;

    if (fabs(s1 - s2) < 1e-9)
        cout << "Hai hinh co dien tich bang nhau" << endl;
    else if (s1 > s2)
        cout << "Hinh 1 co dien tich lon hon" << endl;
    else
        cout << "Hinh 2 co dien tich lon hon" << endl;
    return 0;
}
