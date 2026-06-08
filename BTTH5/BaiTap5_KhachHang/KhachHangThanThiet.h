#ifndef KhachHangThanThiet_H
#define KhachHangThanThiet_H

#include "KhachHang.h"

class KhachHangThanThiet:public KhachHang{
private:
    int SoNamThanThiet;
public:
    KhachHangThanThiet();
    KhachHangThanThiet(string ten, int sl, long long gia, int nam);
    KhachHangThanThiet(const KhachHangThanThiet& kh);
    ~KhachHangThanThiet();

    long double tinhTien() const override;
    void Nhap() override;

};

#endif // KhachHangThanThiet_H

