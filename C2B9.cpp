#include <iostream>
using namespace std;
 
int main() {
    const int SO_BANH_MOI_TUI = 30;
    const int SO_KHAU_PHAN = 10;
    const double CALORIES_MOI_KHAU_PHAN = 300.0;
 
    int soBanhDaAn;
    cout << "Nhap so chiec banh da an: ";
    cin >> soBanhDaAn;
 
    if (soBanhDaAn < 0 || soBanhDaAn > SO_BANH_MOI_TUI) {
        cout << "So luong banh phai tu 0 den 30.\n";
        return 0;
    }
 
    double banhMoiKhauPhan = static_cast<double>(SO_BANH_MOI_TUI) / SO_KHAU_PHAN;
    double caloriesMoiBanh = CALORIES_MOI_KHAU_PHAN / banhMoiKhauPhan;
    double tongCalories = soBanhDaAn * caloriesMoiBanh;
 
    cout << "Tong calories da tieu thu: " << tongCalories << endl;
    return 0;
}
