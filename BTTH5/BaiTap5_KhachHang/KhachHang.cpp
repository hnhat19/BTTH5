#include "KhachHang.h"

    KhachHang::KhachHang():HoTen(""), SLHang(0), DonGia(0){}

    KhachHang::KhachHang(string ten, int sl, long long gia):HoTen(ten), SLHang(sl), DonGia(gia){}
    KhachHang::KhachHang(const KhachHang& kh):HoTen(kh.HoTen), SLHang(kh.SLHang), DonGia(kh.DonGia){}
    KhachHang::~KhachHang(){}

    long double KhachHang::tinhTien() const {
        return (long double)((long long)SLHang*DonGia)*1.1;
    }

    void KhachHang::Nhap(){
        cin.ignore();
        getline(cin, HoTen);
        cin>>SLHang>>DonGia;
    }
    void KhachHang::Xuat(){
        cout<<HoTen<<endl
            <<tinhTien()<<endl;
    }
