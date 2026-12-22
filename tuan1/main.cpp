#include <iostream>
#include <limits>
#include "baitap.h"
// g++ main.cpp baitap/*.cpp -o app && ./app
using namespace std;

int main() {
    int chon;
    do {
        cout << "\n===== CHON BAI TAP (1-20, 0 de thoat) =====\n";
        cout << "Nhap lua chon: ";

        // Edge case: xu ly neu nguoi dung nhap chu thay vi so
        if (!(cin >> chon)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Vui long chi nhap so!\n";
            chon = -1;
            continue;
        }

        switch (chon) {
            case 1:  bai1();  break;
            case 2:  bai2();  break;
            case 3:  bai3();  break;
            case 4:  bai4();  break;
            case 5:  bai5();  break;
            case 6:  bai6();  break;
            case 7:  bai7();  break;
            case 8:  bai8();  break;
            case 9:  bai9();  break;
            case 10: bai10(); break;
            case 11: bai11(); break;
            case 12: bai12(); break;
            case 13: bai13(); break;
            case 14: bai14(); break;
            case 15: bai15(); break;
            case 16: bai16(); break;
            case 17: bai17(); break;
            case 18: bai18(); break;
            case 19: bai19(); break;
            case 20: bai20(); break;
            case 0:  cout << "Da thoat chuong trinh.\n"; break;
            default: cout << "Chi nhap tu 0 den 20!\n";
        }
    } while (chon != 0);

    return 0;
}