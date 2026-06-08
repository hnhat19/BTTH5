#ifndef GDBDS_H
#define GDBDS_H

#include <string>
using namespace std;

class GDBDS {
protected:
    string maGD;
    string ngayGD;
    double donGia;
    double dienTich;

public:
    GDBDS();
    GDBDS(string maGD, string ngayGD, double donGia, double dienTich);
    virtual ~GDBDS() {}

    string getMaGD() const;
    string getNgayGD() const;
    double getDonGia() const;
    double getDienTich() const;

    virtual double tinhThanhTien() const = 0;
    virtual void nhap();
    virtual void xuat() const;
};

#endif // GDBDS_H

