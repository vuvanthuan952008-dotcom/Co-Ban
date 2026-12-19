#include <iostream>
using namespace std;
int main(){
    //Input: 15.59; 24.59; 6.59; 12.59; 3.59; 0.07;
    //Output: Giá 5 món đồ, tổng tạm tính, tiền thuế, tổng phải trả
    //Process:
    //B1: Khai báo các biến
    double item1, item2, item3, item4, item5, percentTax, subtotal, tax, total;
    //B2: Gán giá trị
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;
    percentTax = 0.07;
    //B3: Tính tổng tạm tính của giỏ hàng
    subtotal = item1 + item2 + item3 + item4 + item5;
    //B4: Tính số tiền thuế
    tax = subtotal * percentTax;
    //B5: Tính tổng tiền phải trả
    total = subtotal + tax;
    //B6: In ra kết quả
    cout<<"Item 1: "<< item1 << endl;
    cout<<"Item 2: "<< item2 << endl;
    cout<<"Item 3: "<< item3 << endl;
    cout<<"Item 4: "<< item4 << endl;
    cout<<"Item 5: "<< item5 << endl;
    cout<<"Subtotal: "<< subtotal << endl;
    cout<<"Tax: "<< tax << endl;
    cout<<"Total: "<< total;
    return 0;
}
