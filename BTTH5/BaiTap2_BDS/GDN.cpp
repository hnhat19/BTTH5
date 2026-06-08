#include "GDN.h"
#include <iostream>
using namespace std;

GDN::GDN() : GDBDS(), loaiNha("thuong"), diaChi("") {}

GDN::GDN(string maGD, string ngayGD, double donGia, double dienTich,
         string loaiNha, string diaChi)
    : GDBDS(maGD, ngayGD, donGia, dienTich), loaiNha(loaiNha), diaChi(diaChi) {}

string GDN::getLoaiNha() const { return loaiNha; }
string GDN::getDiaChi() const { return diaChi; }

double GDN::tinhThanhTien() const {
    if (loaiNha == "cao cap")
        return dienTich * donGia;
    else // thuong
        return dienTich * donGia * 0.9;
}

void GDN::nhap() {
    cout << "[Giao dich Nha pho]\n";
    GDBDS::nhap();
    cin.ignore();
    cout << "  Loai nha (cao cap/thuong): "; getline(cin, loaiNha);
    cout << "  Dia chi: "; getline(cin, diaChi);
}

void GDN::xuat() const {
    cout << "[Nha pho] ";
    GDBDS::xuat();
    cout << " | Loai: " << loaiNha << " | Dia chi: " << diaChi << "\n";
}
