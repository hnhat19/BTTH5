#include "LapTrinhVien.h"

    LapTrinhVien::LapTrinhVien(): NhanVien(), Overtime (0){}
    LapTrinhVien::LapTrinhVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong, double gio)
                    :NhanVien( ma, ten, tuoi, sdt, mail, luong), Overtime(gio){}
    LapTrinhVien::LapTrinhVien(const LapTrinhVien& ltv)
                    : NhanVien(ltv), Overtime(ltv.Overtime){}
    LapTrinhVien::~LapTrinhVien(){}

    void LapTrinhVien::Nhap() {
        cout<<"Nhap ma nhan vien: ";cin>>MaNV;
        cin.ignore();
        cout<<"Nhap Ho ten: ";getline(cin, HoTen);
        cout<<"Nhap tuoi: ";cin>>Tuoi;
        cout<<"Nhap SDT: ";cin>>SDT;
        cout<<"Nhap email: ";cin>>email;
        cout<<"Nhap Luong co ban: ";cin>>LuongCoBan;
        cout<<"Nhap gio OT: ";cin>>Overtime;

    }

    void LapTrinhVien::Xuat() {
    cout<<"Ma nhan vien: "<<MaNV<<endl
        <<"Ho ten: "<<HoTen<<endl
        <<"Tuoi :"<<Tuoi<<endl
        <<"SDT: "<<SDT<<endl
        <<"Email: "<<email<<endl
        <<"Luong co ban: "<<LuongCoBan<<endl
        <<"So gio OT: "<<Overtime<<endl
        <<"Luong: "<<tinhLuong()<<endl;
    }

    long double LapTrinhVien::tinhLuong() const {
        return LuongCoBan + Overtime*200000;
    }
