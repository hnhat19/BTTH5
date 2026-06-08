#ifndef SVCD_H
#define SVCD_H

#include "SinhVien.h"

class SVCD: public SinhVien{
private:
    static int slSVCD;
    double DiemTotNghiep;
public:
    SVCD();
    SVCD(long mssv, string hoten, string diachi,
         int tongTinchi, double dtb, double DiemTotNghiep);
    SVCD(const SVCD& sv);
    ~SVCD();
    int getslSVCD();
    bool TotNghiep() const override;
    friend ostream& operator << (ostream& os, const SVCD sv);
    friend istream& operator >> (istream& is, SVCD& sv);
};

#endif // SVCD_H
