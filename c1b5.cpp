#include <iostream>
using namespace std;
int main(){
    //Input: 28; 32; 37; 24; 33;
    //Output: Giá trị trung bình - average
    //Process:
    //B1: Khai báo 7 biến kiểu double
    double a, b, c, d, e, sum, average;
    //B2: Gán giá trị cho 5 biến
    a = 28;
    b = 32;
    c = 37;
    d = 24;
    e = 33;
    //B3: Tính tổng 5 biến và lưu vào sum
    sum = a + b + c + d + e;
    //B4: Tính giá trị trung bình
    average = sum / 5;
    //B5: In ra kết quả
    cout<<"Average: "<< average;
    return 0;
}