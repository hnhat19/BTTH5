#ifndef LapTrinhVien_H
#define LapTrinhVien_H
#include "NhanVien.h"

class LapTrinhVien:public NhanVien{
private:
    double Overtime;
public:
    LapTrinhVien();
    LapTrinhVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong, double gio);
    LapTrinhVien(const LapTrinhVien& ltv);
    ~LapTrinhVien();

    void Nhap() override;
    void Xuat() override;
    long double tinhLuong() const override;

};

#endif // LapTrinhVien_H
