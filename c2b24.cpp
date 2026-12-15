#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    double R, E, S;
    cout << "Nhap chieu dai hang nho R (feet): "; cin >> R;
    cout << "Nhap khoang trong moi dau E (feet): "; cin >> E;
    cout << "Nhap khoang cach giua cac day leo S (feet): "; cin >> S;
 
    if (R < 0 || E < 0 || S <= 0 || R < 2 * E) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double giaTri = (R - 2.0 * E) / S;
    int soCayNho = static_cast<int>(floor(giaTri));
    cout << "So cay nho co the trong: " << soCayNho << endl;
    return 0;
}
