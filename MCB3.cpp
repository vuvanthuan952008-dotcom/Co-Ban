#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double gia1 = 1984, gia2 = 2050, gia3 = 2380, thue = 0.08;
    int luaChon, chiSoDau, chiSoCuoi, soKwh, bac1, bac2, bac3;
    double tien1, tien2, tien3, tien, tienThue, tongTien;

    cout << "1. Tinh tien dien" << endl;
    cout << "2. Xem bang gia" << endl;
    cout << "3. Tra cuu bac gia" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";
    if (!(cin >> luaChon)) {
        cout << "Lua chon khong hop le" << endl;
        return 0;
    }

    switch (luaChon) {
        case 1:
            cout << "Nhap chi so dau: ";
            if (!(cin >> chiSoDau)) {
                cout << "Chi so dau khong hop le" << endl;
                break;
            }
            if (chiSoDau < 0) {
                cout << "Chi so dau khong duoc am" << endl;
                break;
            }
            cout << "Nhap chi so cuoi: ";
            if (!(cin >> chiSoCuoi)) {
                cout << "Chi so cuoi khong hop le" << endl;
                break;
            }
            if (chiSoCuoi < 0) {
                cout << "Chi so cuoi khong duoc am" << endl;
                break;
            }
            if (chiSoCuoi < chiSoDau) {
                cout << "Chi so cuoi nho hon chi so dau" << endl;
                break;
            }
            soKwh = chiSoCuoi - chiSoDau;
            if (soKwh <= 50) {
                bac1 = soKwh;
                bac2 = 0;
                bac3 = 0;
            } else if (soKwh <= 100) {
                bac1 = 50;
                bac2 = soKwh - 50;
                bac3 = 0;
            } else {
                bac1 = 50;
                bac2 = 50;
                bac3 = soKwh - 100;
            }
            tien1 = bac1 * gia1;
            tien2 = bac2 * gia2;
            tien3 = bac3 * gia3;
            tien = tien1 + tien2 + tien3;
            tienThue = tien * thue;
            tongTien = round(tien + tienThue);
            cout << "So dien tieu thu: " << soKwh << " kWh" << endl;
            cout << "Bac 1: " << bac1 << " kWh x " << gia1 << " = " << tien1 << endl;
            cout << "Bac 2: " << bac2 << " kWh x " << gia2 << " = " << tien2 << endl;
            cout << "Bac 3: " << bac3 << " kWh x " << gia3 << " = " << tien3 << endl;
            cout << "Tien dien: " << tien << endl;
            cout << "Thue GTGT 8%: " << tienThue << endl;
            cout << "Tong phai tra: " << tongTien << " dong" << endl;
            break;
        case 2:
            cout << "Bac 1: 1-50 kWh, gia " << gia1 << endl;
            cout << "Bac 2: 51-100 kWh, gia " << gia2 << endl;
            cout << "Bac 3: Tu 101 kWh, gia " << gia3 << endl;
            cout << "Thue GTGT: 8%" << endl;
            cout << "Lam tron tong phai tra den dong" << endl;
            break;
        case 3:
            cout << "Nhap so kWh: ";
            if (!(cin >> soKwh) || soKwh < 0) {
                cout << "So kWh khong hop le" << endl;
                break;
            }
            if (soKwh == 0) cout << "Chua tieu thu kWh nao" << endl;
            else if (soKwh <= 50) cout << "Bac 1, gia " << gia1 << endl;
            else if (soKwh <= 100) cout << "Bac 2, gia " << gia2 << endl;
            else cout << "Bac 3, gia " << gia3 << endl;
            break;
        case 0:
            cout << "Tam biet" << endl;
            break;
        default:
            cout << "Lua chon khong hop le" << endl;
    }
    return 0;
}