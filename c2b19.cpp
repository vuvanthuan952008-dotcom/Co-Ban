#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main() {
    double loanAmount, laiSuatNam;
    int numberOfPayments;
 
    cout << "Nhap so tien vay ($): "; cin >> loanAmount;
    cout << "Nhap lai suat hang nam (%): "; cin >> laiSuatNam;
    cout << "Nhap tong so lan thanh toan: "; cin >> numberOfPayments;
 
    if (loanAmount < 0 || laiSuatNam < 0 || numberOfPayments <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 0;
    }
 
    double rate = laiSuatNam / 100.0 / 12.0;
    double payment;
 
    if (rate == 0.0) {
        payment = loanAmount / numberOfPayments;
    } else {
        double luyThua = pow(1.0 + rate, numberOfPayments);
        payment = (rate * luyThua / (luyThua - 1.0)) * loanAmount;
    }
 
    double amountPaidBack = payment * numberOfPayments;
    double interestPaid = amountPaidBack - loanAmount;
 
    cout << fixed << setprecision(2);
    cout << "Loan Amount: $" << loanAmount << endl;
    cout << "Monthly Interest Rate: " << rate * 100.0 << "%\n";
    cout << "Number of Payments: " << numberOfPayments << endl;
    cout << "Monthly Payment: $" << payment << endl;
    cout << "Amount Paid Back: $" << amountPaidBack << endl;
    cout << "Interest Paid: $" << interestPaid << endl;
    return 0;
}
