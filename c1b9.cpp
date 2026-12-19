#include <iostream>
using namespace std;
int main(){
    //Input: Các kiểu dữ liệu char, int, float, double
    //Output: Kích thước (byte) của từng kiểu dữ liệu
    //Process:
    //B1: Khai báo 4 biến lưu kích thước kiểu int
    int sizeChar, sizeInt, sizeFloat, sizeDouble;
    //B2: Lấy kích thước bộ nhớ của từng kiểu dữ liệu bằng sizeof
    sizeChar = sizeof(char);
    sizeInt = sizeof(int);
    sizeFloat = sizeof(float);
    sizeDouble = sizeof(double);
    //B3: In ra kết quả
    cout<<"char: "<< sizeChar <<" bytes"<< endl;
    cout<<"int: "<< sizeInt <<" bytes"<< endl;
    cout<<"float: "<< sizeFloat <<" bytes"<< endl;
    cout<<"double: "<< sizeDouble <<" bytes";
    return 0;
}