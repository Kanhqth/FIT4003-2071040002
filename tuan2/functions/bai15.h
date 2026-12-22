#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai15() {
    double giaTriThuc;
    cout << "\n--- BAI 15: THUE BAT DONG SAN ---\n";
    cout << "Nhap gia tri thuc tai san ($): "; cin >> giaTriThuc;
    double danhGia = giaTriThuc * 0.60;
    double thue = (danhGia / 100.0) * 0.75;
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << danhGia << "\n";
    cout << "Thue tai san: $" << thue << "\n";
}
