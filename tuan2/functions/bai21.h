#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void bai21() {
    const double PI = 3.14159, MIENG = 14.125;
    int soNguoi;
    double d;
    cout << "\n--- BAI 21: BAO NHIEU CHIEC PIZZA ---\n";
    cout << "So nguoi tham du: "; cin >> soNguoi;
    cout << "Duong kinh pizza (inches): "; cin >> d;
    double miengMoiBanh = (PI * pow(d / 2.0, 2)) / MIENG;
    double soBanh = (soNguoi * 4.0) / miengMoiBanh;
    cout << fixed << setprecision(1);
    cout << "So pizza can mua: " << soBanh << " (lam tron len: " << ceil(soBanh) << " chiec)\n";
}
