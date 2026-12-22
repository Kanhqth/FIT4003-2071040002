#pragma once
#include <iostream>
using namespace std;

void bai01() {
    double soGallon, soDam;
    cout << "\n--- BAI 1: SO DAM TREN MOI GALLON ---\n";
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> soGallon;
    cout << "Nhap so dam xe di duoc khi day binh: ";
    cin >> soDam;
    cout << "So dam di duoc tren moi gallon xang: " << (soDam / soGallon) << " dam/gallon\n";
}
