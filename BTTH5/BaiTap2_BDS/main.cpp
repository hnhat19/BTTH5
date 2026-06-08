#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <iomanip>
#include "GDD.h"
#include "GDN.h"
#include "GDCC.h"
using namespace std;

int main() {
    vector<GDD>  dsDat;
    vector<GDN>  dsNha;
    vector<GDCC> dsCC;

    int nDat, nNha, nCC;

    cout << "Nhap so luong giao dich Dat: "; cin >> nDat;
    for (int i = 0; i < nDat; i++) {
        cout << "Giao dich Dat thu " << i + 1 << ":\n";
        GDD gd; gd.nhap();
        dsDat.push_back(gd);
    }

    cout << "\nNhap so luong giao dich Nha pho: "; cin >> nNha;
    for (int i = 0; i < nNha; i++) {
        cout << "Giao dich Nha pho thu " << i + 1 << ":\n";
        GDN gd; gd.nhap();
        dsNha.push_back(gd);
    }

    cout << "\nNhap so luong giao dich Can ho chung cu: "; cin >> nCC;
    for (int i = 0; i < nCC; i++) {
        cout << "Giao dich CHCC thu " << i + 1 << ":\n";
        GDCC gd; gd.nhap();
        dsCC.push_back(gd);
    }

    // ── SO LUOng ──────────────────────────────────────
    cout << "\n===== TONG SO LUONG TUNG LOAI =====\n";
    cout << "Giao dich Dat     : " << dsDat.size() << "\n";
    cout << "Giao dich Nha pho : " << dsNha.size() << "\n";
    cout << "Giao dich CHCC    : " << dsCC.size()  << "\n";

    // ── Trung binh gia tien chung cu ───────────────────────
    cout<<fixed<<setprecision(0);
    if (!dsCC.empty()) {
        double tongCC = 0;
        for (const auto& gd : dsCC) tongCC += gd.tinhThanhTien();
        cout << "\nTrung binh thanh tien CHCC: " << tongCC / dsCC.size() << "\n";
    } else {
        cout << "\nKhong co giao dich CHCC.\n";
    }

    // ── max nha ────────────────────
    if (!dsNha.empty()) {
        int idxMax = 0;
        double maxTT = dsNha[0].tinhThanhTien();
        for (int i = 1; i < (int)dsNha.size(); i++) {
            double tt = dsNha[i].tinhThanhTien();
            if (tt > maxTT) { maxTT = tt; idxMax = i; }
        }
        cout << "\nGiao dich Nha pho co thanh tien cao nhat:\n";
        dsNha[idxMax].xuat();
    } else {
        cout << "\nKhong co giao dich Nha pho.\n";
    }

    // ── Dsgd 12/2024 ───────────────────────────
    cout << "\n===== GIAO DICH THANG 12/2024 =====\n";
    bool coGD = false;

    for (const auto& gd : dsDat)
        if (gd.getNgayGD().substr(3, 7) == "12/2024")
            { gd.xuat(); coGD = true; }

    for (const auto& gd : dsNha)
        if (gd.getNgayGD().substr(3, 7) == "12/2024")
            { gd.xuat(); coGD = true; }

    for (const auto& gd : dsCC)
        if (gd.getNgayGD().substr(3, 7) == "12/2024")
            { gd.xuat(); coGD = true; }

    if (!coGD) cout << "Khong co giao dich nao trong thang 12/2024.\n";

    return 0;
}
