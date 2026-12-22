#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai16() {
    double giaTriThuc, thueSuat;
    cout << "\n--- BAI 16: THUE TAI SAN CONG DAN CAO TUOI ---\n";
    cout << "Nhap gia tri thuc tai san ($): "; cin >> giaTriThuc;
    cout << "Nhap thue suat cho moi $100 ($): "; cin >> thueSuat;
    double chiuThue = giaTriThuc * 0.60 - 5000.0;
    double thueNam = (chiuThue / 100.0) * thueSuat;
    cout << fixed << setprecision(2);
    cout << "Thue hang nam: $" << thueNam << "\n";
    cout << "Thanh toan hang quy: $" << (thueNam / 4.0) << "\n";
}
