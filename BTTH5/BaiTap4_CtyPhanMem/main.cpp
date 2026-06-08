#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <iomanip>

int main(){
    cout<<fixed<<setprecision(0);
    cout<<"==========Nhap danh sach:==========\n";
    int nLTV,nKCV;


    cout<<"Nhap so Lap trinh vien: ";cin>>nLTV;
    LapTrinhVien aLTV[nLTV];
    for (int i=0;i<nLTV;++i){
        cout<<i+1<<">"<<endl;
        aLTV[i].Nhap();
    }
    cout<<"Nhap so Kiem chung vien: ";cin>>nKCV;
    KiemChungVien aKCV[nKCV];
    for (int i=0;i<nKCV;++i){
        cout<<i+1<<">"<<endl;
        aKCV[i].Nhap();
    }
    long double TongLuong=0;
    LapTrinhVien* pMaxLTV = &aLTV[0];
    LapTrinhVien* pMinLTV = &aLTV[0];
    KiemChungVien* pMaxKCV = &aKCV[0];
    KiemChungVien* pMinKCV = &aKCV[0];

    cout<<"==========Xuat danh sach:==========\n";
    for (int i=0;i<nLTV;++i){
        aLTV[i].Xuat();
        TongLuong+=aLTV[i].tinhLuong();
        if (aLTV[i].tinhLuong()>pMaxLTV->tinhLuong()) pMaxLTV=&aLTV[i];
        if (aLTV[i].tinhLuong()<pMinLTV->tinhLuong()) pMinLTV=&aLTV[i];
        cout<<"------------------------------\n";
    }
    for (int i=0;i<nKCV;++i){
        aKCV[i].Xuat();
        TongLuong+=aKCV[i].tinhLuong();
        if (aKCV[i].tinhLuong()>pMaxKCV->tinhLuong()) pMaxKCV=&aKCV[i];
        if (aKCV[i].tinhLuong()<pMinKCV->tinhLuong()) pMinKCV=&aKCV[i];
        cout<<"------------------------------\n";
    }
    long double TB=TongLuong/(nLTV+nKCV);
    cout<<"======Danh Sach Nhan Vien Co Luong Thap Hon Luong TB=====\n";
    for (int i=0;i<nLTV;++i){
        if (aLTV[i].tinhLuong()<TB) aLTV[i].Xuat();
    }
    for (int i=0;i<nKCV;++i){
        if (aKCV[i].tinhLuong()<TB) aKCV[i].Xuat();
    }

    cout<<"Nhan vien co luong cao nhat:\n";
    if (pMaxLTV->tinhLuong()>pMaxKCV->tinhLuong()) {pMaxLTV->Xuat();}
    else {pMaxKCV->Xuat();}
    cout<<"-------------------------------\nNhan vien co luong thap nhat:\n";
    if (pMinLTV->tinhLuong()<pMinKCV->tinhLuong()) {pMinLTV->Xuat();}
    else {pMinKCV->Xuat();}
    cout<<"-------------------------------\n";
    cout<<"Lap trinh vien co luong cao nhat:\n";
    pMaxLTV->Xuat();
    cout<<"Kiem chung vien co luong thap nhat:\n";
    pMinKCV->Xuat();

    return 0;
}
