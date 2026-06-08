#ifndef KhachHang_H
#define KhachHang_H

#include <iostream>
#include <string>
using namespace std;


class KhachHang {
protected:
    string HoTen;
    int SLHang;
    long long DonGia;
public:
    KhachHang();
    KhachHang(string ten, int sl, long long gia);
    KhachHang(const KhachHang& kh);
    ~KhachHang();

    virtual void Nhap();
    void Xuat();
    virtual long double tinhTien() const;
};
#endif // KhachHang_H
