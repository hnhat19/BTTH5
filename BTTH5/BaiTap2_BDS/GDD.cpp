#include "GDD.h"
#include <iostream>
using namespace std;

GDD::GDD() : GDBDS(), loaiDat("B") {}

GDD::GDD(string maGD, string ngayGD, double donGia, double dienTich, string loaiDat)
    : GDBDS(maGD, ngayGD, donGia, dienTich), loaiDat(loaiDat) {}

string GDD::getLoaiDat() const { return loaiDat; }

double GDD::tinhThanhTien() const {
    if (loaiDat == "A")
        return dienTich * donGia * 1.5;
    else
        return dienTich * donGia;
}

void GDD::nhap() {
    cout << "[Giao dich Dat]\n";
    GDBDS::nhap();
    cout << "  Loai dat (A/B/C): "; cin >> loaiDat;
}

void GDD::xuat() const {
    cout << "[Dat] ";
    GDBDS::xuat();
    cout << " | Loai: " << loaiDat << "\n";
}
