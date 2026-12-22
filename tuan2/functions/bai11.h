#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai11() {
    double vay, bh, xang, dau, lop, bd;
    cout << "\n--- BAI 11: CHI PHI O TO ---\n";
    cout << "Khoan vay ($): "; cin >> vay;
    cout << "Bao hiem ($): "; cin >> bh;
    cout << "Xang ($): "; cin >> xang;
    cout << "Dau ($): "; cin >> dau;
    cout << "Lop ($): "; cin >> lop;
    cout << "Bao duong ($): "; cin >> bd;
    double thang = vay + bh + xang + dau + lop + bd;
    cout << fixed << setprecision(2);
    cout << "Tong hang thang: $" << thang << "\n";
    cout << "Tong hang nam: $" << (thang * 12.0) << "\n";
}
