#include <iostream>
using namespace std;
int main(){
    //Input: 88.67; 0.0675; 0.20;
    //Output: Tiền ăn, tiền thuế, tiền tip, tổng hóa đơn
    //Process:
    //B1: Khai báo các biến
    double mealCost, percentTax, percentTip, tax, totalAfterTax, tip, totalBill;
    //B2: Gán giá trị
    mealCost = 88.67;
    percentTax = 0.0675;
    percentTip = 0.20;
    //B3: Tính số tiền thuế
    tax = mealCost * percentTax;
    //B4: Tính tổng tiền sau khi cộng thêm thuế
    totalAfterTax = mealCost + tax;
    //B5: Tính số tiền tip (20% tổng tiền sau thuế)
    tip = totalAfterTax * percentTip;
    //B6: Tính tổng hóa đơn phải trả
    totalBill = totalAfterTax + tip;
    //B7: In ra kết quả
    cout<<"Meal Cost: "<< mealCost << endl;
    cout<<"Tax: "<< tax << endl;
    cout<<"Tip: "<< tip << endl;
    cout<<"Total Bill: "<< totalBill;
    return 0;
}