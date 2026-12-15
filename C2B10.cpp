#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double chiPhiThayThe;
    cout << "Nhap chi phi thay the toa nha ($): ";
    cin >> chiPhiThayThe;
 
    if (chiPhiThayThe < 0) {
        cout << "Chi phi khong hop le.\n";
        return 0;
    }
 
    double baoHiemToiThieu = chiPhiThayThe * 0.80;
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua: $"
         << baoHiemToiThieu << endl;
    return 0;
}
