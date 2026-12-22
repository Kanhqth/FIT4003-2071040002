#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void bai22() {
    double rad;
    cout << "\n--- BAI 22: TINH GOC ---\n";
    cout << "Nhap goc (radians): "; cin >> rad;
    cout << fixed << setprecision(4);
    cout << "Sine:    " << sin(rad) << "\n";
    cout << "Cosine:  " << cos(rad) << "\n";
    cout << "Tangent: " << tan(rad) << "\n";
}
