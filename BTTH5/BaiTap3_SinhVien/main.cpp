#include "SinhVien.h"
#include "SVCD.h"
#include "SVDH.h"
#include <iostream>
#include <vector>
#include <string>
using namespace std;



int main(){
    int numSVDH, numSVCD;
    cout<<"========NHAP SINH VIEN DAI HOC============\n";
    cout<<"So luong sinh vien Dai hoc: ";cin>>numSVDH;
    SVDH aDH[numSVDH];
    for (int i=0;i<numSVDH;++i){
        cout<<i+1<<"/\n";
        cin>>aDH[i];
    }
    cout<<"========NHAP SINH VIEN CAO DANG============\n";
    cout<<"So luong sinh vien Cao dang: ";cin>>numSVCD;
    SVCD aCD[numSVCD];
    for (int i=0;i<numSVCD;++i){
        cout<<i+1<<"/\n";
        cin>>aCD[i];
    }
    cout<<"=========XUAT DANH SACH SINH VIEN=========\n";
    cout<<"---------Bac Dai Hoc----------------------\n";
    for (int i=0;i<numSVDH;++i){
        cout<<i+1<<"/\n";
        cout<<aDH[i];
    }
    cout<<"---------Bac Cao Dang----------------------\n";
    for (int i=0;i<numSVCD;++i){
        cout<<i+1<<"/\n";
        cout<<aCD[i];
    }
    cout<<"=========DANH SACH SINH VIEN TOT NGHIEP=========\n";
    cout<<"--------------Bac Dai Hoc-------------------\n";
    for (int i=0;i<numSVDH;++i){
        if(aDH[i].TotNghiep()) cout<<aDH[i];
    }
    cout<<"--------------Bac Cao Dang------------------\n";
    for (int i=0;i<numSVCD;++i){
        if(aCD[i].TotNghiep()) cout<<aCD[i];
    }
    int sl1=0, sl2=0;
    cout<<"====DANH SACH KHONG  DU DIEU KIEN SINH VIEN TOT NGHIEP====\n";
    cout<<"--------------Bac Dai Hoc-------------------\n";
    for (int i=0;i<numSVDH;++i){
        if(!aDH[i].TotNghiep()) {cout<<aDH[i];++sl1;}
    }
    cout<<"--------------Bac Cao Dang------------------\n";
    for (int i=0;i<numSVCD;++i){
        if(!aCD[i].TotNghiep()) {cout<<aCD[i];++sl2;}
    }
    cout<<"------------------------------------------------\n";
    cout<<"Sinh vien Dai hoc co diem trung binh cao nhat:\n";
    SVDH* p = &aDH[0];
    for (int i=0; i<numSVDH; ++i){
        if (p->getDTB() < aDH[i].getDTB()) p=&aDH[i];
    }
    cout<<*p;
    cout<<"------------------------------------------------\n";
    cout<<"Sinh vien Cao dang co diem trung binh cao nhat:\n";
    SVCD* q = &aCD[0];
    for (int i=0; i<numSVCD; ++i){
        if (q->getDTB() < aCD[i].getDTB()) q=&aCD[i];
    }
    cout<<*q;
    cout<<"------------------------------------------------\n";
    cout<<"So luong sinh vien Dai hoc khong du dieu kien tot nghiep: "<<sl1<<endl;
    cout<<"So luong sinh vien Cao dang khong du dieu kien tot nghiep: "<<sl2<<endl;


    return 0;

}

