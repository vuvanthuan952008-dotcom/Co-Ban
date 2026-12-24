#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double calo, gramBeo;
    cout << "Nhap tong luong calo: ";
    cin >> calo;
    cout << "Nhap so gram chat beo: ";
    cin >> gramBeo;

    if (calo < 0 || gramBeo < 0 || gramBeo * 9 > calo) {
        cout << "Loi: so calo hoac so gram chat beo nhap khong chinh xac" << endl;
    } else if (calo == 0) {
        cout << "Thuc pham khong co calo, khong the tinh ti le" << endl;
    } else {
        double caloBeo = gramBeo * 9;
        double tiLe = caloBeo / calo * 100;
        cout << fixed << setprecision(2);
        cout << "Calo tu chat beo: " << caloBeo << endl;
        cout << "Ti le calo tu chat beo: " << tiLe << "%" << endl;
        if (tiLe < 30)
            cout << "Thuc pham nay it chat beo" << endl;
    }
    return 0;
}
