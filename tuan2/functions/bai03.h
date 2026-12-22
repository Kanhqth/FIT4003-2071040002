#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai03() {
    double d1, d2, d3, d4, d5;
    cout << "\n--- BAI 3: DIEM TRUNG BINH 5 BAI KIEM TRA ---\n";
    cout << "Nhap diem 5 bai kiem tra (cach nhau boi dau cach): ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;
    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << ((d1 + d2 + d3 + d4 + d5) / 5.0) << "\n";
}
