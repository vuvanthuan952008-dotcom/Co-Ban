#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    const int SO_CO_PHIEU = 1000;
    const double GIA_MUA = 45.50;
    const double GIA_BAN = 56.90;
    const double TY_LE_HOA_HONG = 0.02;
 
    double tienMua = SO_CO_PHIEU * GIA_MUA;
    double hoaHongMua = tienMua * TY_LE_HOA_HONG;
    double tienBan = SO_CO_PHIEU * GIA_BAN;
    double hoaHongBan = tienBan * TY_LE_HOA_HONG;
    double loiNhuan = tienBan - hoaHongBan - tienMua - hoaHongMua;
 
    cout << fixed << setprecision(2);
    cout << "So tien mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong khi mua: $" << hoaHongMua << endl;
    cout << "So tien ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong khi ban: $" << hoaHongBan << endl;
    cout << "Loi nhuan sau hai lan hoa hong: $" << loiNhuan << endl;
    return 0;
}
