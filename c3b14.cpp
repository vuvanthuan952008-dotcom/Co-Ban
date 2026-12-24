#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const double PHI_THANG = 10.0;
    double soDu;
    int soSec;
    cout << "Nhap so du tai khoan ($): ";
    cin >> soDu;
    cout << "Nhap so luong sec su dung trong thang: ";
    cin >> soSec;

    if (soDu < 0 || soSec < 0) {
        cout << "Khong chap nhan so am" << endl;
        return 0;
    }

    double phiMotSec;
    if (soSec >= 60)      phiMotSec = 0.04;
    else if (soSec >= 40) phiMotSec = 0.06;
    else if (soSec >= 20) phiMotSec = 0.08;
    else                  phiMotSec = 0.10;

    double tienSec  = soSec * phiMotSec;
    double phiThap  = (soDu < 400) ? 15.0 : 0.0;     // toan tu ?:
    double tong     = PHI_THANG + tienSec + phiThap;

    cout << fixed << setprecision(2);
    cout << "Phi hang thang:        $" << PHI_THANG << endl;
    cout << "Phi su dung sec:       $" << tienSec << endl;
    cout << "Phi so du thap (<$400): $" << phiThap << endl;
    cout << "Tong phi phai tra:     $" << tong << endl;
    return 0;
}
