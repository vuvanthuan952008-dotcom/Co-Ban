#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
int main() {
    string tenPhim;
    int veNguoiLon, veTreEm;
 
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: "; cin >> veNguoiLon;
    cout << "Nhap so ve tre em: "; cin >> veTreEm;
 
    const double GIA_NGUOI_LON = 10.0;
    const double GIA_TRE_EM = 6.0;
    double tongDoanhThu = veNguoiLon * GIA_NGUOI_LON
                        + veTreEm * GIA_TRE_EM;
    double tienRap = tongDoanhThu * 0.20;
    double tienNhaPhanPhoi = tongDoanhThu - tienRap;
 
    cout << fixed << setprecision(2);
    cout << "\nTen phim: " << tenPhim << endl;
    cout << "Tong doanh thu: $" << tongDoanhThu << endl;
    cout << "Phong ve nhan: $" << tienRap << endl;
    cout << "Nha phan phoi nhan: $" << tienNhaPhanPhoi << endl;
    return 0;
}