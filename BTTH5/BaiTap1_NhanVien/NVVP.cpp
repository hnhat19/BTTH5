#include "NVVP.h"

    NVVP::NVVP():NhanVien(), SoNgayLamViec(0){TongLuong+=getLuong();}
    NVVP::NVVP(string ht, int ngay, int thang, int nam, int sonlv)
        :NhanVien(ht, ngay, thang, nam), SoNgayLamViec(sonlv){TongLuong+=getLuong();}
    NVVP::NVVP(const NVVP& nvvp):NhanVien(nvvp),SoNgayLamViec(nvvp.SoNgayLamViec){TongLuong+=getLuong();}
    NVVP::~NVVP(){}

    double NVVP::getLuong() const{
        return SoNgayLamViec*100000;
     }
     void NVVP::Nhap(){
        cin.ignore();
        cout<<"Ho ten: ";getline(cin, HoTen);
        cout<<"Nhap ngay thang nam sinh: \n";
        cout<<"Ngay: ";cin>>NgaySinh.ngay;
        cout<<"Thang: ";cin>>NgaySinh.thang;
        cout<<"Nam: ";cin>>NgaySinh.nam;
        cout<<"So ngay lam viec: ";cin>>SoNgayLamViec;
        TongLuong+=getLuong();
     }
     void NVVP::Xuat(){
        cout<<"Ho ten: "<<HoTen<<endl
            <<"Sinh ngay: "<<NgaySinh.ngay<<"/"<<NgaySinh.thang<<"/"<<NgaySinh.nam<<endl
            <<"So ngay lam viec: "<<SoNgayLamViec<<endl
            <<"Luong: "<<getLuong()<<endl;
     }
