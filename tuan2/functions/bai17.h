#pragma once
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void bai17() {
    srand(static_cast<unsigned int>(time(0)));
    int a = 100 + rand() % 900;
    int b = 100 + rand() % 900;
    cout << "\n--- BAI 17: GIA SU TOAN ---\n";
    cout << setw(5) << a << "\n+" << setw(4) << b << "\n-----\n";
    cout << "Nhan Enter de xem dap an...";
    cin.ignore();
    cin.get();
    cout << setw(5) << (a + b) << "\n";
}
