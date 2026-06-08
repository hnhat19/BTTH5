#include "NhanVien.h"

    double NhanVien::TongLuong = 0;

    NhanVien::NhanVien():HoTen(""), NgaySinh({1, 1, 2000}){}
    NhanVien::NhanVien(string ht, int ngay, int thang, int nam):HoTen(ht), NgaySinh({ngay, thang, nam}){}
    NhanVien::NhanVien(const NhanVien& nv):HoTen(nv.HoTen), NgaySinh(nv.NgaySinh){}
    NhanVien::~NhanVien(){}

    double NhanVien::getTongLuong() const{
        return TongLuong;
    }
    DOB NhanVien::getNgaySinh() const {return NgaySinh;}
