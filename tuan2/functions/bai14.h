#pragma once
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void bai14() {
    string thang;
    int nam;
    double tongThu;
    cout << "\n--- BAI 14: THUE BAN HANG THEO THANG ---\n";
    cout << "Nhap thang: "; cin >> thang;
    cout << "Nhap nam: "; cin >> nam;
    cout << "Nhap tong thu ($): "; cin >> tongThu;
    double sales = tongThu / 1.06;
    double countyTax = sales * 0.02;
    double stateTax = sales * 0.04;
    cout << fixed << setprecision(2);
    cout << "Month: " << thang << " " << nam << "\n";
    cout << "Total Collected:  $ " << setw(10) << tongThu << "\n";
    cout << "Sales:            $ " << setw(10) << sales << "\n";
    cout << "County Sales Tax: $ " << setw(10) << countyTax << "\n";
    cout << "State Sales Tax:  $ " << setw(10) << stateTax << "\n";
    cout << "Total Sales Tax:  $ " << setw(10) << (countyTax + stateTax) << "\n";
}
