#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
 
int main() {
    srand(static_cast<unsigned int>(time(nullptr)));
 
    int so1 = rand() % 900 + 100;
    int so2 = rand() % 900 + 100;
    int dapAn = so1 + so2;
 
    cout << "Hay tinh phep cong sau:\n\n";
    cout << "   " << so1 << endl;
    cout << "+  " << so2 << endl;
    cout << "------\n";
    cout << "Nhan Enter de xem dap an...";
    cin.get();
 
    cout << "Dap an: " << dapAn << endl;
    return 0;
}
