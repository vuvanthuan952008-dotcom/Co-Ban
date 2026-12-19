#include <iostream>
using namespace std;
int main(){
    //Input: 16500; 0.15; 0.58;
    //Output: Số khách mua nước tăng lực và số khách thích vị cam
    //Process:
    //B1: Khai báo các biến
    double totalCustomers, percentEnergy, percentCitrus, energyCustomers, citrusCustomers;
    //B2: Gán giá trị
    totalCustomers = 16500;
    percentEnergy = 0.15;
    percentCitrus = 0.58;
    //B3: Tính số khách mua nước tăng lực mỗi tuần
    energyCustomers = totalCustomers * percentEnergy;
    //B4: Tính số khách thích nước tăng lực vị cam
    citrusCustomers = energyCustomers * percentCitrus;
    //B5: In ra kết quả
    cout<<"Energy Drink Customers: "<< energyCustomers << endl;
    cout<<"Citrus Customers: "<< citrusCustomers;
    return 0;
}
