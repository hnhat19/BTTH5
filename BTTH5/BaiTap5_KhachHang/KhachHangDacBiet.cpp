#include "KhachHangDacBiet.h"
    KhachHangDacBiet::KhachHangDacBiet():KhachHang(){}
    KhachHangDacBiet::KhachHangDacBiet(string ten, int sl, long long gia):KhachHang(ten, sl, gia){}
    KhachHangDacBiet::KhachHangDacBiet(const KhachHangDacBiet& kh):KhachHang(kh){}
    KhachHangDacBiet::~KhachHangDacBiet(){}

    long double KhachHangDacBiet::tinhTien() const{
        return ((long double)((long long)SLHang*DonGia)*0.5)*1.1;
    }
