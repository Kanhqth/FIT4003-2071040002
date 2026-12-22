#include <iostream>
using namespace std;

void bai4() {
    double buaAn = 88.67;
    double thue = buaAn * 0.0675;
    double tip = (buaAn + thue) * 0.20;
    double tong = buaAn + thue + tip;
    cout << "Bua an: " << buaAn << "$\nThue: " << thue << "$"
         << "\nTip: " << tip << "$\nTong hoa don: " << tong << "$" << endl;
}