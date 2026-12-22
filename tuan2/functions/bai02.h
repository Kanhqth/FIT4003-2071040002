#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai02() {
    const double GIA_A = 15.0, GIA_B = 12.0, GIA_C = 9.0;
    int veA, veB, veC;
    cout << "\n--- BAI 2: VI TRI NGOI TREN SAN VAN DONG ---\n";
    cout << "Nhap so ve hang A: "; cin >> veA;
    cout << "Nhap so ve hang B: "; cin >> veB;
    cout << "Nhap so ve hang C: "; cin >> veC;
    double tong = veA * GIA_A + veB * GIA_B + veC * GIA_C;
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong so tien thu duoc: $" << tong << "\n";
}
