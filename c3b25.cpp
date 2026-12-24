#include <iostream>
#include <iomanip>
#include <cctype>      // toupper
using namespace std;

int main()
{
    char goi;
    int soPhut;
    cout << "Nhap goi cuoc (A, B hoac C): ";
    cin >> goi;
    goi = toupper(goi);

    if (goi != 'A' && goi != 'B' && goi != 'C') {
        cout << "Loi: chi co goi A, B hoac C" << endl;
        return 0;
    }

    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;
    if (soPhut < 0) {
        cout << "So phut khong duoc am" << endl;
        return 0;
    }

    double tien = 0;
    switch (goi) {
        case 'A':
            tien = 39.99;
            if (soPhut > 450) tien += (soPhut - 450) * 0.45;
            break;
        case 'B':
            tien = 59.99;
            if (soPhut > 900) tien += (soPhut - 900) * 0.40;
            break;
        case 'C':
            tien = 69.99;               // khong gioi han phut
            break;
    }

    cout << fixed << setprecision(2);
    cout << "Tong so tien phai tra: $" << tien << endl;
    return 0;
}
