#include "KiemChungVien.h"

    KiemChungVien::KiemChungVien():NhanVien(), Error(0){}
    KiemChungVien::KiemChungVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong, int error)
                    :NhanVien(ma, ten, tuoi, sdt, mail, luong), Error(error){}
    KiemChungVien::KiemChungVien(const KiemChungVien& kcv): NhanVien(kcv), Error(kcv.Error){}
    KiemChungVien::~KiemChungVien(){}

    void KiemChungVien::Nhap() {
        cout<<"Nhap ma nhan vien: ";cin>>MaNV;
        cin.ignore();
        cout<<"Nhap Ho ten: ";getline(cin, HoTen);
        cout<<"Nhap tuoi: ";cin>>Tuoi;
        cout<<"Nhap SDT: ";cin>>SDT;
        cout<<"Nhap email: ";cin>>email;
        cout<<"Nhap Luong co ban: ";cin>>LuongCoBan;
        cout<<"Nhap so loi phat hien: ";cin>>Error;

    }

    void KiemChungVien::Xuat() {
    cout<<"Ma nhan vien: "<<MaNV<<endl
        <<"Ho ten: "<<HoTen<<endl
        <<"Tuoi :"<<Tuoi<<endl
        <<"SDT: "<<SDT<<endl
        <<"Email: "<<email<<endl
        <<"Luong co ban: "<<LuongCoBan<<endl
        <<"So loi phat hien: "<<Error<<endl
        <<"Luong: "<<tinhLuong()<<endl;
    }

    long double KiemChungVien::tinhLuong() const {
        return LuongCoBan + Error*50000;
    }

