#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
int q;
    double p;
    cout << "Nhap so luong q: ";
    cin >> q;

    cout << "Nhap don gia p: ";
    cin >> p;

    double S = q * p;
    double VAT = 0.08 * S;
    double T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tinh tam tinh = " << S << endl;
    cout << "Tinh thue = " << VAT << endl;
    cout << "Tong tien = " << T << endl;

    return 0;
}

    

