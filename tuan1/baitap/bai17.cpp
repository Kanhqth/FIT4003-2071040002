#include <iostream>
using namespace std;

void bai17() {
    double tienCoPhieu = 750 * 35.0;
    double hoaHong = tienCoPhieu * 0.02;
    cout << "Tien co phieu: " << tienCoPhieu << "$\nHoa hong (2%): " << hoaHong << "$\nTong thanh toan: " << tienCoPhieu + hoaHong << "$" << endl;
}