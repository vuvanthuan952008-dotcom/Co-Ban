#include <iostream>
using namespace std;

int main()
{
    int thang, nam;
    cout << "Nhap vao 1 thang (1-12): ";
    cin >> thang;
    cout << "Nhap vao 1 nam: ";
    cin >> nam;

    if (nam < 1) {
        cout << "Nam khong hop le" << endl;
        return 0;
    }

    // xac dinh nam nhuan theo tieu chi cua de bai
    bool nhuan;
    if (nam % 100 == 0)
        nhuan = (nam % 400 == 0);
    else
        nhuan = (nam % 4 == 0);

    int soNgay;
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            soNgay = 31;
            break;
        case 4: case 6: case 9: case 11:
            soNgay = 30;
            break;
        case 2:
            if (nhuan) soNgay = 29;
            else       soNgay = 28;
            break;
        default:
            cout << "Thang khong hop le (chi nhan 1-12)" << endl;
            return 0;
    }
    cout << "So ngay: " << soNgay << endl;
    return 0;
}
