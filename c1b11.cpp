#include <iostream>
using namespace std;
int main(){
    //Input: 20; 23.5; 28.9;
    //Output: Quãng đường trong thành phố và trên cao tốc
    //Process:
    //B1: Khai báo 5 biến
    double tank, cityMPG, highwayMPG, cityDistance, highwayDistance;
    //B2: Gán giá trị
    tank = 20;
    cityMPG = 23.5;
    highwayMPG = 28.9;
    //B3: Tính quãng đường đi được trong thành phố
    cityDistance = tank * cityMPG;
    //B4: Tính quãng đường đi được trên đường cao tốc
    highwayDistance = tank * highwayMPG;
    //B5: In ra kết quả
    cout<<"City Distance: "<< cityDistance << endl;
    cout<<"Highway Distance: "<< highwayDistance;
    return 0;
}
