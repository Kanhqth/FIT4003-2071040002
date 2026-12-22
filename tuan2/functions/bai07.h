#pragma once
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void bai07() {
    const double GIA_NL = 10.0, GIA_TE = 6.0, TI_LE_RAP = 0.20;
    string tenPhim;
    int veNL, veTE;
    cout << "\n--- BAI 7: RAP CHIEU PHIM ---\n";
    cout << "Nhap ten phim: ";
    getline(cin >> ws, tenPhim);
    cout << "Nhap so ve nguoi lon: "; cin >> veNL;
    cout << "Nhap so ve tre em: "; cin >> veTE;
    double tong = veNL * GIA_NL + veTE * GIA_TE;
    double rap = tong * TI_LE_RAP;
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << "\n";
    cout << "Tong doanh thu: $" << tong << "\n";
    cout << "Doanh thu rap (20%): $" << rap << "\n";
    cout << "Chuyen nha phan phoi: $" << (tong - rap) << "\n";
}
