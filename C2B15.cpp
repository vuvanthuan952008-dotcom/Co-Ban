#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double giaTriThuc;
    cout << "Nhap gia tri thuc cua bat dong san ($): ";
    cin >> giaTriThuc;
 
    if (giaTriThuc < 0) {
        cout << "Gia tri khong hop le.\n";
        return 0;
    }
 
    double giaTriDanhGia = giaTriThuc * 0.60;
    double thue = (giaTriDanhGia / 100.0) * 0.75;
 
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue bat dong san: $" << thue << endl;
    return 0;
}
