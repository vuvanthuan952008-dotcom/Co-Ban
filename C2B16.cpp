#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double giaTriThuc, thueMoi100;
    cout << "Nhap gia tri thuc cua ngoi nha ($): ";
    cin >> giaTriThuc;
    cout << "Nhap thue suat tren moi $100 gia tri danh gia: ";
    cin >> thueMoi100;
 
    if (giaTriThuc < 0 || thueMoi100 < 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double giaTriDanhGia = giaTriThuc * 0.60;
    double coSoTinhThue = giaTriDanhGia - 5000.0;
    if (coSoTinhThue < 0) coSoTinhThue = 0;
 
    double thueNam = (coSoTinhThue / 100.0) * thueMoi100;
    double thueQuy = thueNam / 4.0;
 
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Gia tri sau mien thue: $" << coSoTinhThue << endl;
    cout << "Thue bat dong san hang nam: $" << thueNam << endl;
    cout << "Khoan thue moi quy: $" << thueQuy << endl;
    return 0;
}
