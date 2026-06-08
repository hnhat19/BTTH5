#include "SinhVien.h"

    int SinhVien::slSV = 0;


    //=======SINHVIEN==========
    SinhVien::SinhVien():MSSV(0), HoTen(""), DiaChi(""),TongTinChi(0),DTB(0){
        ++slSV;
    }
    SinhVien::SinhVien(long mssv, string hoten,
             string diachi, int tongTinchi,
             double dtb):MSSV(mssv), HoTen(hoten), DiaChi(diachi),
             TongTinChi(tongTinchi),DTB(dtb){++slSV;}
    SinhVien::SinhVien(const SinhVien& sv): MSSV(sv.MSSV), HoTen(sv.HoTen),
                        DiaChi(sv.DiaChi),
                        TongTinChi(sv.TongTinChi),DTB(sv.DTB){++slSV;}
    SinhVien::~SinhVien(){--slSV;}
    //getter setter
    long SinhVien::getMSSV(){return MSSV;}
    double SinhVien::getDTB(){return DTB;}

