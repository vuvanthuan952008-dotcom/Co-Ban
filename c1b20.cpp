#include <iostream>
using namespace std;
int main(){
    //Input: 340; 6; 100; 2;
    //Output: Số lượng gallon sơn cần thiết - gallonsNeeded
    //Process:
    //B1: Khai báo các biến
    double coverage, height, length, coats, area, totalArea, gallonsNeeded;
    //B2: Gán giá trị
    coverage = 340;
    height = 6;
    length = 100;
    coats = 2;
    //B3: Tính diện tích hàng rào (1 lớp)
    area = height * length;
    //B4: Tính tổng diện tích cần sơn cho 2 lớp
    totalArea = area * coats;
    //B5: Tính số gallon sơn cần thiết
    gallonsNeeded = totalArea / coverage;
    //B6: In ra kết quả
    cout<<"Gallons Needed: "<< gallonsNeeded;
    return 0;
}
