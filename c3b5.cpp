#include <iostream>
#include <iomanip>    // setprecision
using namespace std;

int main()
{
    double chieuCao, canNang;
    cout << "Nhap chieu cao (m): ";
    cin >> chieuCao;
    cout << "Nhap can nang (kg): ";
    cin >> canNang;

    if (chieuCao <= 0 || canNang <= 0) {
        cout << "Chieu cao va can nang phai lon hon 0" << endl;
        return 0;
    }

    double bmi = canNang / (chieuCao * chieuCao);
    cout << fixed << setprecision(2);
    cout << "Chi so BMI = " << bmi << endl;

    if (bmi > 25)
        cout << "Ban dang o muc: THUA CAN" << endl;
    else if (bmi < 18.5)
        cout << "Ban dang o muc: GAY" << endl;
    else
        cout << "Ban dang o muc: BINH THUONG" << endl;
    return 0;
}
