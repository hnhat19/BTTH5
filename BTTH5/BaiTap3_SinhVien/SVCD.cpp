#include "SVCD.h"

    int SVCD::slSVCD = 0;
    SVCD::SVCD():SinhVien(), DiemTotNghiep(0){
        ++slSVCD;
    }
    SVCD::SVCD(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, double diemTotNghiep)
             :SinhVien(mssv, hoten, diachi, tongTinchi, dtb),
             DiemTotNghiep(diemTotNghiep){++slSVCD;}
    SVCD::SVCD(const SVCD& sv):SinhVien(sv), DiemTotNghiep(sv.DiemTotNghiep)
                        {++slSVCD;}
    SVCD::~SVCD(){--slSVCD;}
    int SVCD::getslSVCD(){return slSVCD;}
    bool SVCD::TotNghiep() const{
        return TongTinChi>=120 && DTB >= 5 && DiemTotNghiep>=5;
    }
    ostream& operator << (ostream& os, const SVCD sv){
        os<<"MSSV: "<<sv.MSSV<<endl
          <<"Ho ten: "<<sv.HoTen<<endl
          <<"Dia chi: "<<sv.DiaChi<<endl
          <<"Tong so tin chi: "<<sv.TongTinChi<<endl
          <<"Diem Trung binh: "<<sv.DTB<<endl
          <<"Diem Tot Nghiep: "<<sv.DiemTotNghiep<<endl;
        return os;
    }
    istream& operator >> (istream& is, SVCD& sv){

        cout<<"---NHAP THONG TIN---\n";
        cout<<"MSSV: "; is>>sv.MSSV;
        cin.ignore();
          cout<<"Ho ten: "; getline(is, sv.HoTen);
          cout<<"Dia chi: ";getline(is, sv.DiaChi);
          cout<<"Tong so tin chi: ";is>>sv.TongTinChi;
          cout<<"Diem Trung binh: ";is>>sv.DTB;
          cout<<"Diem Tot Nghiep: ";is>>sv.DiemTotNghiep;
          return is;
    }

