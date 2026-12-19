#include <iostream>
using namespace std;
int main(){
    //Input: 14.95; 0.35;
    //Output: Giá bán của bo mạch - sellingPrice
    //Process:
    //B1: Khai báo 4 biến
    double cost, percentProfit, profit, sellingPrice;
    //B2: Gán giá trị
    cost = 14.95;
    percentProfit = 0.35;
    //B3: Tính tiền lợi nhuận
    profit = cost * percentProfit;
    //B4: Tính giá bán của bo mạch
    sellingPrice = cost + profit;
    //B5: In ra kết quả
    cout<<"Selling Price: "<< sellingPrice;
    return 0;
}