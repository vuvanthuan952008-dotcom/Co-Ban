#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    const double PI = 3.141592653589793;
    const double DIEN_TICH_MOI_MIEN = 14.125;
    int soNguoi;
    double duongKinh;
 
    cout << "Nhap so nguoi tham du: "; cin >> soNguoi;
    cout << "Nhap duong kinh pizza (inch): "; cin >> duongKinh;
 
    if (soNguoi <= 0 || duongKinh <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double banKinh = duongKinh / 2.0;
    double dienTich = PI * pow(banKinh, 2);
    double soMiengMoiPizza = dienTich / DIEN_TICH_MOI_MIEN;
    double tongSoMiengCan = soNguoi * 4.0;
    int soPizzaCanMua = static_cast<int>(ceil(tongSoMiengCan / soMiengMoiPizza));
 
    cout << "So pizza can mua: " << soPizzaCanMua << endl;
    return 0;
}
