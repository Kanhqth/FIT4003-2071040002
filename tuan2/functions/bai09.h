#pragma once
#include <iostream>
using namespace std;

void bai09() {
    const double CAL_MOI_BANH = 300.0 / (30.0 / 10.0);
    int soBanh;
    cout << "\n--- BAI 9: BAO NHIEU CALORIES ---\n";
    cout << "Nhap so banh da an: "; cin >> soBanh;
    cout << "Tong calories da tieu thu: " << (soBanh * CAL_MOI_BANH) << " calories\n";
}
