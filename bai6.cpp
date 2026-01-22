#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Sinhvien {
    string MaSV;
    string Hoten;
    string Lop;
    float Diem;
};

void nhapMotSV(Sinhvien &sv) {
    cout << "Nhap Ma SV: "; cin >> sv.MaSV;
    cin.ignore();
    cout << "Nhap Ho ten: "; getline(cin, sv.Hoten);
    cout << "Nhap Lop: "; cin >> sv.Lop;
    cout << "Nhap Diem: "; cin >> sv.Diem;
}

void nhapDS(vector<Sinhvien> &ds, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nNhap sinh vien thu " << i + 1 << ":\n";
        Sinhvien sv;
        nhapMotSV(sv);
        ds.push_back(sv);
    }
}

void hienThiDS(vector<Sinhvien> &ds) {
    cout << "\n" << left << setw(10) << "Ma SV" << setw(25) << "Ho Ten" << setw(12) << "Lop" << setw(8) << "Diem" << endl;
    cout << string(55, '-') << endl;
    for (int i = 0; i < ds.size(); i++) {
        cout << left << setw(10) << ds[i].MaSV << setw(25) << ds[i].Hoten << setw(12) << ds[i].Lop << setw(8) << ds[i].Diem << endl;
    }
}

void hienThiDiemMax(vector<Sinhvien> &ds) {
    if (ds.empty()) return;
    float maxD = ds[0].Diem;
    for (int i = 0; i < ds.size(); i++) {
        if (ds[i].Diem > maxD) maxD = ds[i].Diem;
    }
    cout << "\nDanh sach SV co diem cao nhat (" << maxD << "):\n";
    for (int i = 0; i < ds.size(); i++) {
        if (ds[i].Diem == maxD) cout << "- " << ds[i].Hoten << endl;
    }
}

bool soSanhDiem(Sinhvien a, Sinhvien b) {
    return a.Diem > b.Diem;
}

void sapXepGiam(vector<Sinhvien> &ds) {
    sort(ds.begin(), ds.end(), soSanhDiem);
}

void xoaCuoi(vector<Sinhvien> &ds) {
    if (!ds.empty()) ds.pop_back();
}

int main() {
    vector<Sinhvien> ds;
    int n, k;
    string lopTam, maTam;

    cout << "Nhap so luong SV ban dau: "; cin >> n;
    nhapDS(ds, n);

    hienThiDS(ds);

    cout << "\nNhap lop can loc: "; cin >> lopTam;
    cout << "SV lop " << lopTam << " co diem > 5:\n";
    for(int i = 0; i < ds.size(); i++) {
        if(ds[i].Lop == lopTam && ds[i].Diem > 5) cout << ds[i].Hoten << endl;
    }

    hienThiDiemMax(ds);

    cout << "\nNhap SV moi de them vao CUOI danh sach:\n";
    Sinhvien svMoi; nhapMotSV(svMoi);
    ds.push_back(svMoi);

    cout << "\nNhap vi tri k de them vao SAU (vi du k=1 la sau SV dau tien): "; cin >> k;
    if(k >= 0 && k <= ds.size()) {
        Sinhvien svK; nhapMotSV(svK);
        ds.insert(ds.begin() + k, svK);
    }

    sapXepGiam(ds);
    cout << "\nDanh sach sau khi sap xep diem giam dan:";
    hienThiDS(ds);

    cout << "\nNhap MaSV can doi lop: "; cin >> maTam;
    cout << "Nhap ten lop moi: "; cin >> lopTam;
    for(int i = 0; i < ds.size(); i++) {
        if(ds[i].MaSV == maTam) ds[i].Lop = lopTam;
    }

    xoaCuoi(ds);
    cout << "\nDanh sach sau khi xoa SV cuoi cung:";
    hienThiDS(ds);

    return 0;
}
