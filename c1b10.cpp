#include <iostream>
using namespace std;
int main(){
    //Input: 15; 375;
    //Output: Số dặm trên mỗi gallon - mpg
    //Process:
    //B1: Khai báo 3 biến
    double gallons, miles, mpg;
    //B2: Gán giá trị
    gallons = 15;
    miles = 375;
    //B3: Tính số dặm trên mỗi gallon
    mpg = miles / gallons;
    //B4: In ra kết quả
    cout<<"MPG: "<< mpg;
    return 0;
}