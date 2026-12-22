#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai12() {
    double c;
    cout << "\n--- BAI 12: CELSIUS TO FAHRENHEIT ---\n";
    cout << "Nhap nhiet do C: "; cin >> c;
    cout << fixed << setprecision(2);
    cout << "Nhiet do F: " << ((9.0 / 5.0) * c + 32.0) << "\n";
}
