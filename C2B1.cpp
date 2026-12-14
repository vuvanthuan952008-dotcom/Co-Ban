#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double gallons, miles;
 
    cout << "Nhap dung tich binh xang (gallon): ";
    cin >> gallons;
    cout << "Nhap quang duong di duoc (mile): ";
    cin >> miles;
 
    if (gallons <= 0) {
        cout << "Dung tich xang phai lon hon 0.\n";
        return 0;
    }
 
    double mpg = miles / gallons;
    cout << fixed << setprecision(2);
    cout << "So dam di duoc tren moi gallon: " << mpg << " mile/gallon\n";
    return 0;
}
