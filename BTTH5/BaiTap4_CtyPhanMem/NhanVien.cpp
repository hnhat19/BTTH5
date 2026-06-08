#include "NhanVien.h"

    NhanVien::NhanVien(): MaNV(0), HoTen(""), Tuoi(0), SDT(0), email(""), LuongCoBan(0){}
    NhanVien::NhanVien(long long ma, string ten, int tuoi, long long sdt, string mail, long double luong)
                        :MaNV(ma), HoTen(ten), Tuoi(tuoi), SDT(sdt), email(mail), LuongCoBan(luong){}
    NhanVien::NhanVien(const NhanVien& nv):MaNV(nv.MaNV), HoTen(nv.HoTen), Tuoi(nv.Tuoi), SDT(nv.SDT), email(nv.email), LuongCoBan(nv.LuongCoBan){}
    NhanVien::~NhanVien(){}
