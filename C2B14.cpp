#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
int main() {
    string thang;
    int nam;
    double tongThu;
 
    cout << "Nhap thang: "; getline(cin, thang);
    cout << "Nhap nam: "; cin >> nam;
    cout << "Nhap tong tien thu duoc (da gom thue): $"; cin >> tongThu;
 
    if (tongThu < 0) {
        cout << "Tong tien khong hop le.\n";
        return 0;
    }
 
    double doanhThu = tongThu / 1.06;
    double thueBang = doanhThu * 0.04;
    double thueQuan = doanhThu * 0.02;
    double tongThue = thueBang + thueQuan;
 
    cout << fixed << setprecision(2);
    cout << "\nBao cao thue thang " << thang << " nam " << nam << "\n";
    cout << "Tong tien thu duoc:  $" << setw(10) << tongThu << endl;
    cout << "Doanh thu ban hang: $" << setw(10) << doanhThu << endl;
    cout << "Thue quan:           $" << setw(10) << thueQuan << endl;
    cout << "Thue bang:           $" << setw(10) << thueBang << endl;
    cout << "Tong thue:           $" << setw(10) << tongThue << endl;
    return 0;
}
