#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai13() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;
    cout << "\n--- BAI 13: CURRENCY ---\n";
    cout << "Nhap so tien USD ($): "; cin >> dollars;
    cout << fixed << showpoint << setprecision(2);
    cout << "Yen: " << (dollars * YEN_PER_DOLLAR) << " Yen\n";
    cout << "Euros: " << (dollars * EUROS_PER_DOLLAR) << " Euros\n";
}
