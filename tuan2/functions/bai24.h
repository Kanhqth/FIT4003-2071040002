#pragma once
#include <iostream>
using namespace std;

void bai24() {
    double R, E, S;
    cout << "\n--- BAI 24: TRONG NHO ---\n";
    cout << "Chieu dai hang (feet): "; cin >> R;
    cout << "Khoang trong dau tru (feet): "; cin >> E;
    cout << "Khoang cach day leo (feet): "; cin >> S;
    cout << "So cay nho phu hop: " << static_cast<int>((R - 2.0 * E) / S) << " cay\n";
}
