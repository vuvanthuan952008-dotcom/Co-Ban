#include <iostream>
using namespace std;
int main(){
    //Input: 85; 88; 106; 0.02;
    //Output: Nhiệt độ trung bình mới của New York, Denver, Phoenix
    //Process:
    //B1: Khai báo các biến
    double nyc, denver, phoenix, percentIncrease, newNyc, newDenver, newPhoenix;
    //B2: Gán giá trị
    nyc = 85;
    denver = 88;
    phoenix = 106;
    percentIncrease = 0.02;
    //B3: Tính nhiệt độ mới khi tăng 2% cho từng thành phố
    newNyc = nyc + (nyc * percentIncrease);
    newDenver = denver + (denver * percentIncrease);
    newPhoenix = phoenix + (phoenix * percentIncrease);
    //B4: In ra kết quả
    cout<<"New York City: "<< newNyc << endl;
    cout<<"Denver: "<< newDenver << endl;
    cout<<"Phoenix: "<< newPhoenix;
    return 0;
}
