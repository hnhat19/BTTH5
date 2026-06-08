#include "NVSX.h"
#include "NVVP.h"
#include <iomanip>

bool treHon(const DOB& a, const DOB& b) {
    if (a.nam != b.nam) return a.nam > b.nam;
    if (a.thang != b.thang) return a.thang > b.thang;
    return a.ngay > b.ngay;
}

int main(){
    int nSX, nVP;
    cout<<fixed<<setprecision(0);
    cout<<"==============NHAP DANH SACH================\n";
    cout<<"So luong Nhan vien san xuat: ";cin>>nSX;
    NVSX* aSX = new NVSX[nSX];
    for (int i=0; i<nSX; ++i){
        cout<<"Nhap thong tin NVSX thu "<<i+1<<":\n";
        aSX[i].Nhap();
    }
    cout<<"So luong Nhan vien van phong: ";cin>>nVP;
    NVVP* aVP = new NVVP[nVP];
    for (int i=0; i<nVP; ++i){
        cout<<"Nhap thong tin NVVP thu "<<i+1<<":\n";
        aVP[i].Nhap();
    }
    cout<<"==============XUAT DANH SACH================\n";
    for (int i=0; i<nSX; ++i){
        aSX[i].Xuat();
        cout<<"------------------------------------------\n";
    }
    for (int i=0; i<nVP; ++i){
        aVP[i].Xuat();
        cout<<"------------------------------------------\n";
    }
    cout<<"TONG LUONG CONG TY TRA CHO NHAN VIEN = "<<aSX[0].getTongLuong()<<endl;

    NVSX* p1 = &aSX[0];
    for (int i=0; i<nSX; ++i){
        if (p1->getLuong() > aSX[i].getLuong()) p1=&aSX[i];
    }
    cout<<"NHAN VIEN SAN XUAT CO LUONG THAP NHAT LA:\n";
    p1->Xuat();

    NVVP* p2 = &aVP[0];
    for (int i = 0; i < nVP; ++i) {
        if (treHon(p2->getNgaySinh(), aVP[i].getNgaySinh()))
            p2 = &aVP[i];
    }
    cout<<"NHAN VIEN VAN PHONG CO TUOI CAO NHAT LA:\n";
    p2->Xuat();

    return 0;
}
