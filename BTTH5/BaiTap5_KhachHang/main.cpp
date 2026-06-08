#include "KhachHang.h"
#include "KhachHangThanThiet.h"
#include "KhachHangDacBiet.h"
#include <iomanip>

main(){
    cout<<fixed<<setprecision(0);
    int x,y,z;
    cin>>x>>y>>z;
    KhachHang a1[x];
    KhachHangThanThiet a2[y];
    KhachHangDacBiet a3[z];
    for (int i=0;i<x;++i){
        a1[i].Nhap();
        cout<<"\n";
    }
    for (int i=0;i<y;++i){
        a2[i].Nhap();
        cout<<"\n";
    }
    for (int i=0;i<z;++i){
        a3[i].Nhap();
        cout<<"\n";
    }

long double Tong=0;
    for (int i=0;i<x;++i){
        a1[i].Xuat();
        cout<<"\n";
        Tong+=a1[i].tinhTien();
    }
    for (int i=0;i<y;++i){
        a2[i].Xuat();
        cout<<"\n";
        Tong+=a2[i].tinhTien();
    }
    for (int i=0;i<z;++i){
        a3[i].Xuat();
        cout<<"\n";
        Tong+=a3[i].tinhTien();
    }
    cout<<Tong;



    return 0;
}

