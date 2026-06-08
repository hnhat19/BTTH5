#include "GDBDS.h"
#include <iostream>
using namespace std;

GDBDS::GDBDS() : maGD(""), ngayGD(""), donGia(0), dienTich(0) {}

GDBDS::GDBDS(string maGD, string ngayGD, double donGia, double dienTich)
    : maGD(maGD), ngayGD(ngayGD), donGia(donGia), dienTich(dienTich) {}

string GDBDS::getMaGD() const { return maGD; }
string GDBDS::getNgayGD() const { return ngayGD; }
double GDBDS::getDonGia() const { return donGia; }
double GDBDS::getDienTich() const { return dienTich; }

void GDBDS::nhap() {
    cout << "  Ma giao dich: "; cin >> maGD;
    cout << "  Ngay giao dich (dd/mm/yyyy): "; cin >> ngayGD;
    cout << "  Don gia: "; cin >> donGia;
    cout << "  Dien tich: "; cin >> dienTich;
}

void GDBDS::xuat() const {
    cout << " Ma GD: " << maGD
         << " | Ngay: " << ngayGD
         << " | Don gia: " << donGia
         << " | Dien tich: " << dienTich
         << " | Thanh tien: " << tinhThanhTien();
}
