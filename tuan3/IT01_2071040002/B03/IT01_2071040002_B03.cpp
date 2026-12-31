#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

const int MOC_BAC_1 = 50, MOC_BAC_2 = 100;
const double GIA_BAC_1 = 1984.0, GIA_BAC_2 = 2050.0, GIA_BAC_3 = 2380.0;
const double THUE_GTGT = 0.08;

// Kiem tra chuoi nhap vao co dung la so nguyen (chan chu, 12.5, 12a, rong)
bool docSoNguyen(long long& x) {
    string s;
    if (!getline(cin, s)) return false;
    size_t l = s.find_first_not_of(" \t\r\n");
    if (l == string::npos) return false;
    s = s.substr(l, s.find_last_not_of(" \t\r\n") - l + 1);
    size_t i = (s[0] == '-' || s[0] == '+') ? 1 : 0;
    if (i == s.size()) return false;
    for (; i < s.size(); ++i)
        if (s[i] < '0' || s[i] > '9') return false;
    try { x = stoll(s); return true; }
    catch (...) { return false; }
}

int main() {
    cout << "===== TINH TIEN DIEN SINH HOAT =====\n"
         << "1. Tinh tien dien\n2. Xem bang gia\n3. Tra cuu bac\n0. Thoat\n"
         << "Nhap lua chon [0-3]: ";

    long long luaChon = -1;
    if (!docSoNguyen(luaChon)) {
        cout << "Lua chon khong hop le\n"; // N1
    } else {
        switch (luaChon) {
            case 1: { // N2
                long long chiSoDau = 0, chiSoCuoi = 0;
                cout << "Nhap chi so dau: ";
                if (!docSoNguyen(chiSoDau)) {
                    cout << "Chi so dau khong hop le\n"; // N7 (R1)
                } else if (chiSoDau < 0) {
                    cout << "Chi so dau khong duoc am\n"; // N8 (R2)
                } else {
                    cout << "Nhap chi so cuoi: ";
                    if (!docSoNguyen(chiSoCuoi)) {
                        cout << "Chi so cuoi khong hop le\n"; // N9 (R3)
                    } else if (chiSoCuoi < 0) {
                        cout << "Chi so cuoi khong duoc am\n"; // N10 (R4)
                    } else if (chiSoCuoi < chiSoDau) {
                        cout << "Chi so cuoi nho hon chi so dau\n"; // N11 (R5)
                    } else {
                        long long soKwh = chiSoCuoi - chiSoDau;
                        long long b1 = 0, b2 = 0, b3 = 0;
                        if (soKwh == 0) {
                            // N12 (R6): giu nguyen b1 = b2 = b3 = 0
                        } else if (soKwh <= MOC_BAC_1) {
                            b1 = soKwh; // N13 (R7)
                        } else if (soKwh <= MOC_BAC_2) {
                            b1 = MOC_BAC_1; b2 = soKwh - MOC_BAC_1; // N14 (R8)
                        } else {
                            b1 = MOC_BAC_1; b2 = MOC_BAC_2 - MOC_BAC_1;
                            b3 = soKwh - MOC_BAC_2; // N15 (R9)
                        }
                        double t1 = b1 * GIA_BAC_1, t2 = b2 * GIA_BAC_2, t3 = b3 * GIA_BAC_3;
                        double tienDien = t1 + t2 + t3;
                        double thue = tienDien * THUE_GTGT;
                        double tong = round(tienDien + thue);

                        cout << "Chi so dau: " << chiSoDau << " | Chi so cuoi: " << chiSoCuoi << "\n";
                        cout << "So dien tieu thu: " << soKwh << " kWh\n" << fixed << setprecision(0);
                        cout << "Bac 1: " << b1 << " kWh x " << GIA_BAC_1 << " = " << t1 << "\n";
                        cout << "Bac 2: " << b2 << " kWh x " << GIA_BAC_2 << " = " << t2 << "\n";
                        cout << "Bac 3: " << b3 << " kWh x " << GIA_BAC_3 << " = " << t3 << "\n";
                        cout << "Tien dien: " << tienDien << "\n";
                        cout << defaultfloat << setprecision(10) << "Thue GTGT 8%: " << thue << "\n";
                        cout << fixed << setprecision(0) << "Tong phai tra: " << tong << " dong\n";
                    }
                }
                break;
            }
            case 2: // N3
                cout << fixed << setprecision(0)
                     << "Bac 1 (1 - 50 kWh): " << GIA_BAC_1 << " dong/kWh\n"
                     << "Bac 2 (51 - 100 kWh): " << GIA_BAC_2 << " dong/kWh\n"
                     << "Bac 3 (tu 101 kWh tro len): " << GIA_BAC_3 << " dong/kWh\n"
                     << "Thue GTGT: 8%\n"
                     << "Quy tac lam tron: tien dung double, chi lam tron tong cuoi cung den dong (tu 0.5 lam tron len).\n";
                break;
            case 3: { // N4
                long long soKwh = 0;
                cout << "Nhap so kWh: " << fixed << setprecision(0);
                if (!docSoNguyen(soKwh)) {
                    cout << "So kWh khong hop le\n"; // N16 (Q1)
                } else if (soKwh < 0) {
                    cout << "So kWh khong duoc am\n"; // N17 (Q2)
                } else if (soKwh == 0) {
                    cout << "Chua tieu thu kWh nao\n"; // N18 (Q3)
                } else if (soKwh <= MOC_BAC_1) {
                    cout << "Bac 1 - Don gia: " << GIA_BAC_1 << " dong/kWh\n"; // N19 (Q4)
                } else if (soKwh <= MOC_BAC_2) {
                    cout << "Bac 2 - Don gia: " << GIA_BAC_2 << " dong/kWh\n"; // N20 (Q5)
                } else {
                    cout << "Bac 3 - Don gia: " << GIA_BAC_3 << " dong/kWh\n"; // N21 (Q6)
                }
                break;
            }
            case 0: // N5
                cout << "Tam biet.\n";
                break;
            default: // N6
                cout << "Lua chon khong hop le\n";
                break;
        }
    }
    return 0;
}
