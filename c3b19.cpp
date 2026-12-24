#include <iostream>
using namespace std;

int main()
{
    double bs;
    cout << "Nhap buoc song (met, vi du 5e-7): ";
    cin >> bs;

    if (bs <= 0)
        cout << "Buoc song phai lon hon 0" << endl;
    else if (bs >= 1e-2)
        cout << "Day la song radio" << endl;
    else if (bs >= 1e-3)
        cout << "Day la song cua lo vi song" << endl;
    else if (bs >= 7e-7)
        cout << "Day la song hong ngoai" << endl;
    else if (bs >= 4e-7)
        cout << "Day la song anh sang nhin thay" << endl;
    else if (bs >= 1e-8)
        cout << "Day la song tu ngoai" << endl;
    else if (bs >= 1e-11)
        cout << "Day la tia X (X quang)" << endl;
    else
        cout << "Day la tia gamma" << endl;
    return 0;
}
