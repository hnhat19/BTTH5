#ifndef KhachHangDacBiet_H
#define KhachHangDacBiet_H

#include "KhachHang.h"

class KhachHangDacBiet:public KhachHang{
private:

public:
    KhachHangDacBiet();
    KhachHangDacBiet(string ten, int sl, long long gia);
    KhachHangDacBiet(const KhachHangDacBiet& kh);
    ~KhachHangDacBiet();

    long double tinhTien() const override;
};

#endif // KhachHangDacBiet_H
