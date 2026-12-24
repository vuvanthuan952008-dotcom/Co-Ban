#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159265358979;

int main()
{
    cout << "===== TINH HINH HOC =====" << endl;
    cout << "1. Tinh dien tich hinh tron" << endl;
    cout << "2. Tinh dien tich hinh chu nhat" << endl;
    cout << "3. Tinh dien tich hinh tam giac vuong" << endl;
    cout << "4. Thoat" << endl;
    cout << "Nhap lua chon [1-4]: ";
    int chon;
    cin >> chon;

    cout << fixed << setprecision(2);
    if (chon < 1 || chon > 4) {
        cout << "Lua chon khong hop le, hay chon tu 1 den 4" << endl;
    } else {
        switch (chon) {
            case 1: {
                double r;
                cout << "Nhap ban kinh: ";
                cin >> r;
                if (r <= 0)
                    cout << "Ban kinh phai lon hon 0" << endl;
                else
                    cout << "Dien tich hinh tron = " << PI * r * r << endl;
                break;
            }
            case 2: {
                double dai, rong;
                cout << "Nhap chieu dai: ";
                cin >> dai;
                cout << "Nhap chieu rong: ";
                cin >> rong;
                if (dai <= 0 || rong <= 0)
                    cout << "Chieu dai va chieu rong phai lon hon 0" << endl;
                else
                    cout << "Dien tich hinh chu nhat = " << dai * rong << endl;
                break;
            }
            case 3: {
                double a, b;
                cout << "Nhap canh goc vuong a: ";
                cin >> a;
                cout << "Nhap canh goc vuong b: ";
                cin >> b;
                if (a <= 0 || b <= 0)
                    cout << "Hai canh phai lon hon 0" << endl;
                else
                    cout << "Dien tich tam giac vuong = " << 0.5 * a * b << endl;
                break;
            }
            case 4:
                cout << "Tam biet!" << endl;
                break;
        }
    }
    return 0;
}
