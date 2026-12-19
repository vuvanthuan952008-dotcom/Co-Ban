#include <iostream>
using namespace std;
int main(){
    //Input: 1.5; 5; 7; 10;
    //Output: Mức nước biển tăng sau 5 năm, 7 năm, 10 năm
    //Process:
    //B1: Khai báo 4 biến
    double risePerYear, after5Years, after7Years, after10Years;
    //B2: Gán giá trị mức tăng mỗi năm
    risePerYear = 1.5;
    //B3: Tính mức nước biển tăng sau 5 năm
    after5Years = risePerYear * 5;
    //B4: Tính mức nước biển tăng sau 7 năm
    after7Years = risePerYear * 7;
    //B5: Tính mức nước biển tăng sau 10 năm
    after10Years = risePerYear * 10;
    //B6: In ra kết quả
    cout<<"Sau 5 nam: "<< after5Years <<" mm"<< endl;
    cout<<"Sau 7 nam: "<< after7Years <<" mm"<< endl;
    cout<<"Sau 10 nam: "<< after10Years <<" mm";
    return 0;
}