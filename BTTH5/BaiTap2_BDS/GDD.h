#ifndef GDD_H
#define GDD_H

#include "GDBDS.h"

class GDD : public GDBDS {
private:
    string loaiDat;

public:
    GDD();
    GDD(string maGD, string ngayGD, double donGia, double dienTich, string loaiDat);
    ~GDD(){}
    string getLoaiDat() const;

    double tinhThanhTien() const override;
    void nhap() override;
    void xuat() const override;
};

#endif // GDD_H
