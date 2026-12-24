#include <iostream>
using namespace std;

int main()
{
    double nd;
    cout << "Nhap nhiet do (do F): ";
    cin >> nd;

    bool coDong = false, coSoi = false;      // bien co

    cout << "-- Cac chat dong dac --" << endl;
    if (nd <= -173) { cout << "Con ethyl" << endl; coDong = true; }
    if (nd <= -38)  { cout << "Thuy ngan" << endl; coDong = true; }
    if (nd <= -362) { cout << "Oxy"       << endl; coDong = true; }
    if (nd <= 32)   { cout << "Nuoc"      << endl; coDong = true; }
    if (!coDong) cout << "Khong co chat nao dong dac" << endl;

    cout << "-- Cac chat soi --" << endl;
    if (nd >= 172) { cout << "Con ethyl" << endl; coSoi = true; }
    if (nd >= 676) { cout << "Thuy ngan" << endl; coSoi = true; }
    if (nd >= -306){ cout << "Oxy"       << endl; coSoi = true; }
    if (nd >= 212) { cout << "Nuoc"      << endl; coSoi = true; }
    if (!coSoi) cout << "Khong co chat nao soi" << endl;
    return 0;
}
