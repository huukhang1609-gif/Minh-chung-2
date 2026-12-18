#include <iostream>
using namespace std;
int main() {
    int chon, loaiXe, h;
    double donGia = 0, tongTien = 0;
    cout << "===== MENU BAI GIU XE =====" << endl;
    cout << "1. Tinh phi gui xe" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon cua ban: ";
    cin >> chon;
    switch (chon) {
        case 0:
            cout << "Cam on ban da su dung dich vu. Tam biet!" << endl;
            break;
        case 1:
            cout << "Nhap loai xe (1 = Xe may, 2 = O to): ";
            cin >> loaiXe;
            cout << "Nhap so gio gui (1 - 24): ";
            cin >> h;
            // Kiem tra loai xe bang switch
            switch (loaiXe) {
                case 1:
                    donGia = 5000;
                    break;
                case 2:
                    donGia = 15000;
                    break;
                default:
                    cout << "Loi: Loai xe khong hop le!" << endl;
                    return 0; // Ket thuc luon neu sai loai xe
            }
            // Dung if-else long nhau de kiem tra gio va giam gia
            if (h >= 1 && h <= 24) {
                tongTien = h * donGia;
                if (h >= 8) {
                    tongTien = tongTien * 0.9; // Giam 10%
                    cout << "Ban duoc giam 10% vi gui tu 8 gio tro len." << endl;
                }
                cout << "Tong tien phai tra: " << tongTien << " VND" << endl;
            } else {
                cout << "Loi: So gio gui khong hop le (chi nhan tu 1 den 24)!" << endl;
            }
            break;
        default:
            cout << "Loi: Lua chon menu khong hop le!" << endl;
            break;
    }
    return 0;
}