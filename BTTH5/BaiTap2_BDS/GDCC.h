#ifndef GDCC_H
#define GDCC_H

#include "GDBDS.h"

class GDCC : public GDBDS {
private:
    string maCan;
    int viTriTang;

public:
    GDCC();
    GDCC(string maGD, string ngayGD, double donGia, double dienTich,
         string maCan, int viTriTang);

    string getMaCan() const;
    int getViTriTang() const;

    double tinhThanhTien() const override;
    void nhap() override;
    void xuat() const override;
};

#endif // GDCC_H
