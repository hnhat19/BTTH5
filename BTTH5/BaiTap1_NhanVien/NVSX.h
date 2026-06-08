#ifndef NVSX_H
#define NVSX_H

#include "NhanVien.h"

class NVSX:public NhanVien{
private:
    double LuongCoBan;
    int SoSanPham;
public:
    NVSX();
    NVSX(string ht, int ngay, int thang, int nam, double luongcb, int sosp);
    NVSX(const NVSX& nvsx);
    ~NVSX();

     double getLuong() const override;
     void Nhap() override;
     void Xuat() override;

};

#endif // NVSX_H
