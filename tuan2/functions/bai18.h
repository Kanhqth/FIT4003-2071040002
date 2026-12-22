#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void bai18() {
    double principal, ratePercent;
    int t;
    cout << "\n--- BAI 18: LAI SUAT KIEM DUOC ---\n";
    cout << "Tien goc ($): "; cin >> principal;
    cout << "Lai suat nam (%): "; cin >> ratePercent;
    cout << "So lan tinh lai gop/nam: "; cin >> t;
    double rate = ratePercent / 100.0;
    double amount = principal * pow(1.0 + rate / t, t);
    double interest = amount - principal;
    cout << fixed << setprecision(2);
    cout << "Interest Rate:     " << setw(9) << ratePercent << "%\n";
    cout << "Times Compounded:  " << setw(10) << t << "\n";
    cout << "Principal:         $ " << setw(8) << principal << "\n";
    cout << "Interest:          $ " << setw(8) << interest << "\n";
    cout << "Amount in Savings: $ " << setw(8) << amount << "\n";
}
