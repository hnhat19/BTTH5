#include "GDCC.h"
#include <iostream>
using namespace std;

GDCC::GDCC() : GDBDS(), maCan(""), viTriTang(1) {}

GDCC::GDCC(string maGD, string ngayGD, double donGia, double dienTich,
           string maCan, int viTriTang)
    : GDBDS(maGD, ngayGD, donGia, dienTich), maCan(maCan), viTriTang(viTriTang) {}

string GDCC::getMaCan() const { return maCan; }
int GDCC::getViTriTang() const { return viTriTang; }

double GDCC::tinhThanhTien() const {
    if (viTriTang == 1)
        return dienTich * donGia * 2;
    else if (viTriTang >= 15)
        return dienTich * donGia * 1.2;
    else
        return dienTich * donGia;
}

void GDCC::nhap() {
    cout << "[Giao dich Can ho chung cu]\n";
    GDBDS::nhap();
    cout << "  Ma can: "; cin >> maCan;
    cout << "  Vi tri tang: "; cin >> viTriTang;
}

void GDCC::xuat() const {
    cout << "[CHCC] ";
    GDBDS::xuat();
    cout << " | Ma can: " << maCan << " | Tang: " << viTriTang << "\n";
}
