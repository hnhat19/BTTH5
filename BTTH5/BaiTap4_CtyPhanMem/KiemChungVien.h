#ifndef KiemChungVien_H
#define KiemChungVien_H

#include "NhanVien.h"

class KiemChungVien:public NhanVien{
private:
    int Error;
public:
    KiemChungVien();
    KiemChungVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong, int error);
    KiemChungVien(const KiemChungVien& kcv);
    ~KiemChungVien();

    void Nhap() override;
    void Xuat() override;
    long double tinhLuong() const override;

};
#endif // KiemChungVien_H
