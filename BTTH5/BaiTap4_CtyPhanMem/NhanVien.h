#ifndef NhanVien_H
#define NhanVien_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien{
protected:
    long long MaNV;
    string HoTen;
    int Tuoi;
    long long SDT;
    string email;
    long double LuongCoBan;

public:
    NhanVien();
    NhanVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong);
    NhanVien(const NhanVien& nv);
    virtual ~NhanVien();

    virtual void Nhap() = 0;
    virtual void Xuat() = 0;
    virtual long double tinhLuong() const = 0;
};

#endif // NhanVien_H
