#include <iostream>
using namespace std;
int main(){
    //Input: 2200; 26;
    //Output: Tổng thanh toán hàng năm - annualPay
    //Process:
    //B1: Khai báo 3 biến
    double payAmount, annualPay;
    int payPeriods;
    //B2: Gán giá trị
    payAmount = 2200;
    payPeriods = 26;
    //B3: Tính tổng thanh toán hàng năm
    annualPay = payAmount * payPeriods;
    //B4: In ra kết quả
    cout<<"Annual Pay: "<< annualPay;
    return 0;
}