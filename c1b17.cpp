#include <iostream>
using namespace std;
int main(){
    //Input: 750; 35.00; 0.02;
    //Output: Tiền cổ phiếu, tiền hoa hồng, tổng tiền đã thanh toán
    //Process:
    //B1: Khai báo các biến
    double shares, pricePerShare, percentCommission, stockCost, commission, totalPaid;
    //B2: Gán giá trị
    shares = 750;
    pricePerShare = 35.00;
    percentCommission = 0.02;
    //B3: Tính tiền thanh toán cho cổ phiếu (không có hoa hồng)
    stockCost = shares * pricePerShare;
    //B4: Tính tiền hoa hồng 2%
    commission = stockCost * percentCommission;
    //B5: Tính tổng số tiền đã thanh toán
    totalPaid = stockCost + commission;
    //B6: In ra kết quả
    cout<<"Stock Cost: "<< stockCost << endl;
    cout<<"Commission: "<< commission << endl;
    cout<<"Total Paid: "<< totalPaid;
    return 0;
}
