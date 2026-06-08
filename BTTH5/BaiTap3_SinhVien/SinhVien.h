#ifndef SinhVien_H
#define SinhVien_H
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class SinhVien{
private:
    static int slSV;
protected:
    long MSSV;
    string HoTen;
    string DiaChi;
    int TongTinChi;
    double DTB;
public:
    //constructor destructor
    SinhVien();
    SinhVien(long mssv, string hoten,
             string diachi, int tongTinchi,
             double dtb);
    SinhVien(const SinhVien& sv);
    virtual ~SinhVien();
    //getter setter
    long getMSSV();
    double getDTB();
    //
    virtual bool TotNghiep() const = 0;
};

#endif // SinhVien_H


