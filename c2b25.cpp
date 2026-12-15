#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string ten, tuoi, thanhPho, truongDaiHoc;
    string chuyenMon, loaiDongVat, tenThuCung;
 
    cout << "Nhap ten nguoi choi: "; getline(cin, ten);
    cout << "Nhap tuoi: "; getline(cin, tuoi);
    cout << "Nhap ten thanh pho: "; getline(cin, thanhPho);
    cout << "Nhap ten truong dai hoc: "; getline(cin, truongDaiHoc);
    cout << "Nhap linh vuc chuyen mon: "; getline(cin, chuyenMon);
    cout << "Nhap loai dong vat: "; getline(cin, loaiDongVat);
    cout << "Nhap ten thu cung: "; getline(cin, tenThuCung);
 
    cout << "\n--- CAU CHUYEN CUA BAN ---\n";
    cout << "There once was a person named " + ten
         + " who lived in " + thanhPho + ". ";
    cout << "At the age of " + tuoi + ", " + ten
         + " went to college at " + truongDaiHoc + ". ";
    cout << ten + " graduated and went to work as a " + chuyenMon + ". ";
    cout << "Then, " + ten + " adopted a(n) " + loaiDongVat
         + " named " + tenThuCung + ". ";
    cout << "They both lived happily ever after!\n";
    return 0;
}
