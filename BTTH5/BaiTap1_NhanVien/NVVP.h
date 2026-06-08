#ifndef NVVP_H
#define NVVP_H

#include "NhanVien.h"

class NVVP:public NhanVien{
private:
    int SoNgayLamViec;
public:
    NVVP();
    NVVP(string ht, int ngay, int thang, int nam, int sonlv);
    NVVP(const NVVP& nvvp);
    ~NVVP();

    double getLuong() const override;
    void Nhap() override;
    void Xuat() override;

};

#endif // NVVP_H
