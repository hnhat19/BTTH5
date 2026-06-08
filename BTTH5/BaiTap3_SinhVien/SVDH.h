#ifndef SVDH_H
#define SVDH_H
#include "SinhVien.h"

class SVDH:public SinhVien{
private:
    static int slSVDH;
    string TenLuanVan;
    double DiemLuanVan;
public:
    SVDH();
    SVDH(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, string tenLuanVan,double diemLuanVan);
    SVDH(const SVDH& sv);
    ~SVDH();
    int getslSVDH();
    bool TotNghiep() const override;
    friend ostream& operator << (ostream& os, const SVDH sv);
    friend istream& operator >> (istream& is, SVDH& sv);
};

#endif // SVDH_H
