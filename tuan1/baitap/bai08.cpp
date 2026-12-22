#include <iostream>
using namespace std;

void bai8() {
    double m1 = 15.59, m2 = 24.59, m3 = 6.59, m4 = 12.59, m5 = 3.59;
    double tamTinh = m1 + m2 + m3 + m4 + m5;
    double thue = tamTinh * 0.07;
    cout << "Gia 5 mon: $" << m1 << ", $" << m2 << ", $" << m3 << ", $" << m4 << ", $" << m5 << endl;
    cout << "Tam tinh: $" << tamTinh << "\nThue (7%): $" << thue
         << "\nTong phai tra: $" << tamTinh + thue << endl;
}