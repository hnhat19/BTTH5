#include "NVSX.h"

    NVSX::NVSX():NhanVien(), LuongCoBan(0), SoSanPham(0){TongLuong+=getLuong();}
    NVSX::NVSX(string ht, int ngay, int thang, int nam, double luongcb, int sosp)
        :NhanVien(ht, ngay, thang, nam), LuongCoBan(luongcb), SoSanPham(sosp){TongLuong+=getLuong();}
    NVSX::NVSX(const NVSX& nvsx):NhanVien(nvsx), LuongCoBan(nvsx.LuongCoBan),
                            SoSanPham(nvsx.SoSanPham){TongLuong+=getLuong();}
    NVSX::~NVSX(){}

     double NVSX::getLuong() const{
        return LuongCoBan + SoSanPham*5000;
     }
     void NVSX::Nhap(){
        cin.ignore();
        cout<<"Ho ten: ";getline(cin, HoTen);
        cout<<"Nhap ngay thang nam sinh: \n";
        cout<<"Ngay: ";cin>>NgaySinh.ngay;
        cout<<"Thang: ";cin>>NgaySinh.thang;
        cout<<"Nam: ";cin>>NgaySinh.nam;
        cout<<"Luong can ban: ";cin>>LuongCoBan;
        cout<<"So san pham: ";cin>>SoSanPham;
        TongLuong+=getLuong();
     }
     void NVSX::Xuat(){
        cout<<"Ho ten: "<<HoTen<<endl
            <<"Sinh ngay: "<<NgaySinh.ngay<<"/"<<NgaySinh.thang<<"/"<<NgaySinh.nam<<endl
            <<"Luong can ban: "<<LuongCoBan<<endl
            <<"So san pham: "<<SoSanPham<<endl
            <<"Luong: "<<getLuong()<<endl;
     }
