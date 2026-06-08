#include "KhachHangThanThiet.h"


    KhachHangThanThiet::KhachHangThanThiet():KhachHang(), SoNamThanThiet(0){}
    KhachHangThanThiet::KhachHangThanThiet(string ten, int sl, long long gia, int nam):KhachHang(ten, sl, gia), SoNamThanThiet(nam){}
    KhachHangThanThiet::KhachHangThanThiet(const KhachHangThanThiet& kh):KhachHang(kh), SoNamThanThiet(kh.SoNamThanThiet){}
    KhachHangThanThiet::~KhachHangThanThiet(){}

    long double KhachHangThanThiet::tinhTien() const {
        long double PhanTramKhuyenMai = (SoNamThanThiet*0.05<0.5)?0.5:SoNamThanThiet*0.05;
        return ((long double)((long long)SLHang*DonGia)*(1-PhanTramKhuyenMai))*1.1;
    }

    void KhachHangThanThiet::Nhap(){
        cin.ignore();
        getline(cin, HoTen);
        cin>>SLHang>>DonGia>>SoNamThanThiet;
    }


