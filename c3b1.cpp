#include <iostream>
using namespace std;

int main()
{
    double a, b;
    cout << "Nhap so thu nhat: ";
    cin >> a;
    cout << "Nhap so thu hai: ";
    cin >> b;

    double lon = (a > b) ? a : b;   // toan tu dieu kien
    double nho = (a < b) ? a : b;

    cout << "So lon hon: " << lon << endl;
    cout << "So nho hon: " << nho << endl;
    return 0;
}
