#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
int main() {
    string thang1, thang2, thang3;
    double mua1, mua2, mua3;
 
    cout << "Nhap ten thang thu nhat: "; getline(cin, thang1);
    cout << "Nhap luong mua cua thang " << thang1 << " (inch): "; cin >> mua1;
    cin.ignore(10000, '\n');
 
    cout << "Nhap ten thang thu hai: "; getline(cin, thang2);
    cout << "Nhap luong mua cua thang " << thang2 << " (inch): "; cin >> mua2;
    cin.ignore(10000, '\n');
 
    cout << "Nhap ten thang thu ba: "; getline(cin, thang3);
    cout << "Nhap luong mua cua thang " << thang3 << " (inch): "; cin >> mua3;
 
    double trungBinh = (mua1 + mua2 + mua3) / 3.0;
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << thang1 << ", "
         << thang2 << " va " << thang3 << " la "
         << trungBinh << " inches.\n";
    return 0;
}
