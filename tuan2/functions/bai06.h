#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai06() {
    const double DUONG = 1.5, BO = 1.0, BOT = 2.75, BANH_CHUAN = 48.0;
    int soBanh;
    cout << "\n--- BAI 6: DIEU CHINH CAC THANH PHAN ---\n";
    cout << "Nhap so chiec banh muon lam: ";
    cin >> soBanh;
    double tiLe = soBanh / BANH_CHUAN;
    cout << fixed << setprecision(2);
    cout << "- Duong: " << DUONG * tiLe << " coc\n";
    cout << "- Bo: " << BO * tiLe << " coc\n";
    cout << "- Bot: " << BOT * tiLe << " coc\n";
}
