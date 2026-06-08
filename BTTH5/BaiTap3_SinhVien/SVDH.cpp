#include "SVDH.h"

    int SVDH::slSVDH = 0;
    SVDH::SVDH():SinhVien(), TenLuanVan(""), DiemLuanVan(0){
        ++slSVDH;
    }
    SVDH::SVDH(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, string tenLuanVan,double diemLuanVan)
             :SinhVien(mssv, hoten, diachi, tongTinchi, dtb),
             TenLuanVan(tenLuanVan), DiemLuanVan(diemLuanVan){++slSVDH;}
    SVDH::SVDH(const SVDH& sv):SinhVien(sv), TenLuanVan(sv.TenLuanVan),
                        DiemLuanVan(sv.DiemLuanVan)
                        {++slSVDH;}
    SVDH::~SVDH(){--slSVDH;}
    int SVDH::getslSVDH(){return slSVDH;}
    bool SVDH::TotNghiep() const{
        return TongTinChi>=170 && DTB >= 5 && DiemLuanVan>=5;
    }
    ostream& operator << (ostream& os, const SVDH sv){
        os<<"MSSV: "<<sv.MSSV<<endl
          <<"Ho ten: "<<sv.HoTen<<endl
          <<"Dia chi: "<<sv.DiaChi<<endl
          <<"Tong so tin chi: "<<sv.TongTinChi<<endl
          <<"Diem Trung binh: "<<sv.DTB<<endl
          <<"Ten Luan van: "<<sv.TenLuanVan<<endl
          <<"Diem Luan van: "<<sv.DiemLuanVan<<endl;
        return os;
    }
    istream& operator >> (istream& is, SVDH& sv){
        cout<<"---NHAP THONG TIN---\n";
        cout<<"MSSV: "; is>>sv.MSSV;
        cin.ignore();
          cout<<"Ho ten: "; getline(is, sv.HoTen);
          cout<<"Dia chi: ";getline(is, sv.DiaChi);
          cout<<"Tong so tin chi: ";is>>sv.TongTinChi;
          cout<<"Diem Trung binh: ";is>>sv.DTB;
          cin.ignore();
          cout<<"Ten Luan van: ";getline(is, sv.TenLuanVan);
          cout<<"Diem Luan van: ";is>>sv.DiemLuanVan;
          return is;
    }
