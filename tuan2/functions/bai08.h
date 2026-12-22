#pragma once
#include <iostream>
using namespace std;

void bai08() {
    const double MOI_VAT = 12.5;
    double pallet, tong;
    cout << "\n--- BAI 8: CO BAO NHIEU VAT DUNG ---\n";
    cout << "Nhap trong luong pallet rong (pound): "; cin >> pallet;
    cout << "Nhap tong trong luong (pound): "; cin >> tong;
    cout << "So vat dung tren pallet: " << ((tong - pallet) / MOI_VAT) << "\n";
}
