#include <iostream>
using namespace std;

int main() {
    double tongDoanhSo = 8.6;
    const double TI_LE_EAST_COAST = 0.58;
    double doanhSoEastCoast = tongDoanhSo * TI_LE_EAST_COAST;

    cout << "Du doan doanh so phong sale The East Coast: "
         << doanhSoEastCoast << " trieu do" << endl;

    return 0;
}
