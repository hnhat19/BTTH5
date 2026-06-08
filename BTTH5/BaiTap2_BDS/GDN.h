#ifndef GDN_H
#define GDN_H

#include "GDBDS.h"

class GDN : public GDBDS {
private:
    string loaiNha;
    string diaChi;

public:
    GDN();
    GDN(string maGD, string ngayGD, double donGia, double dienTich,
        string loaiNha, string diaChi);

    string getLoaiNha() const;
    string getDiaChi() const;

    double tinhThanhTien() const override;
    void nhap() override;
    void xuat() const override;
};

#endif // GDN_H
