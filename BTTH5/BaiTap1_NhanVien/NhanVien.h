#ifndef NhanVien_H
#define NhanVien_H

#include <iostream>
#include <string>
using namespace std;

struct DOB{
    int ngay;
    int thang;
    int nam;
};

class NhanVien{
protected:
    string HoTen;
    DOB NgaySinh;

    static double TongLuong;

public:
    NhanVien();
    NhanVien(string ht, int ngay, int thang, int nam);
    NhanVien(const NhanVien& nv);
    virtual ~NhanVien();

    DOB getNgaySinh() const;
    double getTongLuong() const;
    virtual double getLuong() const = 0;
    virtual void Nhap()=0;
    virtual void Xuat()=0;

};

#endif // NhanVien_H
