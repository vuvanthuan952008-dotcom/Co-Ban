#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    const double KHOI_LUONG_MOI_VAT = 12.5;
    double palletRong, palletCoHang;
 
    cout << "Nhap trong luong pallet rong (pound): ";
    cin >> palletRong;
    cout << "Nhap trong luong pallet co hang (pound): ";
    cin >> palletCoHang;
 
    if (palletRong < 0 || palletCoHang < palletRong) {
        cout << "Trong luong nhap vao khong hop le.\n";
        return 0;
    }
 
    double khoiLuongHang = palletCoHang - palletRong;
    int soVatDung = static_cast<int>(floor(khoiLuongHang / KHOI_LUONG_MOI_VAT));
    cout << "So vat dung tren pallet: " << soVatDung << endl;
    return 0;
}
