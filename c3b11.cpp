#include <iostream>
#include <iomanip>    // setw
#include <cstdlib>    // rand, srand
#include <ctime>      // time
using namespace std;

int main()
{
    srand(static_cast<unsigned>(time(0)));
    int a = rand() % 900 + 100;      // so ngau nhien 100..999
    int b = rand() % 900 + 100;

    cout << "Hay tinh tong sau:" << endl;
    cout << setw(7) << a << endl;
    cout << "+" << setw(6) << b << endl;
    cout << "-------" << endl;
    cout << "Nhap ket qua: ";

    int traLoi;
    if (!(cin >> traLoi)) {
        cout << "Ban phai nhap mot so nguyen" << endl;
        return 0;
    }

    int dapAn = a + b;
    if (traLoi == dapAn)
        cout << "Chuc mung! Ban tra loi dung." << endl;
    else
        cout << "Ket qua khong chinh xac. Ket qua dung la " << dapAn << endl;
    return 0;
}
