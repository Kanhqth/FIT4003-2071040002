#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

void bai23() {
    const int CP = 1000;
    double mua = CP * 45.50, hhMua = mua * 0.02;
    double ban = CP * 56.90, hhBan = ban * 0.02;
    double loiNhuan = (ban - hhBan) - (mua + hhMua);
    cout << "\n--- BAI 23: GIAO DICH CHUNG KHOAN ---\n";
    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: $" << mua << "\n";
    cout << "Hoa hong khi mua: $" << hhMua << "\n";
    cout << "Tien ban co phieu: $" << ban << "\n";
    cout << "Hoa hong khi ban: $" << hhBan << "\n";
    cout << "Loi nhuan: $" << loiNhuan << "\n";
}
