#include <iostream>
using namespace std;
int main(){
    //Input: 8600000; 0.58;
    //Output: Doanh thu phòng East Coast - eastCoastSales
    //Process:
    //B1: Khai báo 3 biến kiểu số thực
    double totalSales, percentEastCoast, eastCoastSales;
    //B2: Gán giá trị
    totalSales = 8600000;
    percentEastCoast = 0.58;
    //B3: Tính doanh thu phòng East Coast
    eastCoastSales = totalSales * percentEastCoast;
    //B4: In ra kết quả
    cout<<"East Coast Sales: "<< eastCoastSales;
    return 0;
}