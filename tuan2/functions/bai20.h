#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void bai20() {
    const double PI = 3.14159, MIENG = 14.125;
    double d;
    cout << "\n--- BAI 20: PIZZA PI ---\n";
    cout << "Nhap duong kinh pizza (inches): "; cin >> d;
    double r = d / 2.0;
    double soMieng = (PI * pow(r, 2)) / MIENG;
    cout << fixed << setprecision(1);
    cout << "So mieng cat: " << soMieng << " mieng\n";
}
