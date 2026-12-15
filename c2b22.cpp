#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main() {
    double goc;
    cout << "Nhap goc (radians): ";
    cin >> goc;
 
    cout << fixed << setprecision(4);
    cout << "sin(" << goc << ") = " << sin(goc) << endl;
    cout << "cos(" << goc << ") = " << cos(goc) << endl;
    cout << "tan(" << goc << ") = " << tan(goc) << endl;
    return 0;
}
