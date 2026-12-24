#include <iostream>
using namespace std;

const int QUARTER = 35;   // theo de bai (thuc te la 25)

int main()
{
    int cent, nickel, dime, quarter;
    cout << "Nhap so dong cent (1 cent): ";
    cin >> cent;
    cout << "Nhap so dong nickel (5 cent): ";
    cin >> nickel;
    cout << "Nhap so dong dime (10 cent): ";
    cin >> dime;
    cout << "Nhap so dong quarter (35 cent): ";
    cin >> quarter;

    if (cent < 0 || nickel < 0 || dime < 0 || quarter < 0) {
        cout << "So luong dong xu khong duoc am" << endl;
        return 0;
    }

    int tong = cent * 1 + nickel * 5 + dime * 10 + quarter * QUARTER;
    cout << "Tong cong: " << tong << " cent" << endl;

    if (tong == 100)
        cout << "Chuc mung! Ban da thang (dung 1 do la)" << endl;
    else if (tong > 100)
        cout << "Ban thua: tong lon hon 1 do la" << endl;
    else
        cout << "Ban thua: tong nho hon 1 do la" << endl;
    return 0;
}
