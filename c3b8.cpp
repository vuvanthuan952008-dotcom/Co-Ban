#include <iostream>
#include <string>
using namespace std;

int main()
{
    string m1, m2;
    cout << "Nhap mau co ban thu nhat (red/blue/yellow): ";
    cin >> m1;
    cout << "Nhap mau co ban thu hai (red/blue/yellow): ";
    cin >> m2;

    bool hopLe = true;                                    // bien co
    if (m1 != "red" && m1 != "blue" && m1 != "yellow") hopLe = false;
    if (m2 != "red" && m2 != "blue" && m2 != "yellow") hopLe = false;

    if (!hopLe) {
        cout << "Loi: chi chap nhan cac mau co ban red, blue, yellow" << endl;
        return 0;
    }

    if (m1 == m2)
        cout << "Hai mau giong nhau, ket qua van la " << m1 << endl;
    else if ((m1 == "red" && m2 == "blue") || (m1 == "blue" && m2 == "red"))
        cout << "Ket qua: purple (mau tim)" << endl;
    else if ((m1 == "red" && m2 == "yellow") || (m1 == "yellow" && m2 == "red"))
        cout << "Ket qua: orange (mau cam)" << endl;
    else
        cout << "Ket qua: green (mau xanh la cay)" << endl;   // blue + yellow
    return 0;
}
