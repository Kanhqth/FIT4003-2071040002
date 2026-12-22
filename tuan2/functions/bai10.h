#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai10() {
    double chiPhi;
    cout << "\n--- BAI 10: BAO HIEM BAO NHIEU ---\n";
    cout << "Nhap chi phi thay the toa nha ($): "; cin >> chiPhi;
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu: $" << (chiPhi * 0.80) << "\n";
}
