#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void bai19() {
    double loan, rateYearPercent;
    int n;
    cout << "\n--- BAI 19: THANH TOAN HANG THANG ---\n";
    cout << "So tien vay ($): "; cin >> loan;
    cout << "Lai suat nam (%): "; cin >> rateYearPercent;
    cout << "So lan thanh toan (thang): "; cin >> n;
    double rateMonthPercent = rateYearPercent / 12.0;
    double r = rateMonthPercent / 100.0;
    double f = pow(1.0 + r, n);
    double payment = (r * f / (f - 1.0)) * loan;
    double paidBack = payment * n;
    cout << fixed << setprecision(2);
    cout << "Loan Amount:           $ " << setw(9) << loan << "\n";
    cout << "Monthly Interest Rate: " << setw(9) << rateMonthPercent << "%\n";
    cout << "Number of Payments:    " << setw(10) << n << "\n";
    cout << "Monthly Payment:       $ " << setw(9) << payment << "\n";
    cout << "Amount Paid Back:      $ " << setw(9) << paidBack << "\n";
    cout << "Interest Paid:         $ " << setw(9) << (paidBack - loan) << "\n";
}
