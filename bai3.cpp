#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>

using namespace std;

#define MAX 100

void nhapMaTran(int a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }
}

void inMaTran(int a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(5) << a[i][j];
        }
        cout << endl;
    }
}

long tinhTong(int a[MAX][MAX], int n) {
    long tong = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            tong += a[i][j];
    return tong;
}

int maxHangK(int a[MAX][MAX], int n, int k) {
    int maxVal = a[k][0];
    for (int j = 1; j < n; j++)
        if (a[k][j] > maxVal) maxVal = a[k][j];
    return maxVal;
}

// 5. Ð?m các s? âm c?a c?t k
int demAmCotK(int a[MAX][MAX], int n, int k) {
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i][k] < 0) dem++;
    return dem;
}

bool laSoChinhPhuong(int x) {
    if (x < 0) return false;
    int can = sqrt(x);
    return (can * can == x);
}

void inChinhPhuongCheoChinh(int a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++)
        if (laSoChinhPhuong(a[i][i])) cout << a[i][i] << " ";
    cout << endl;
}

void tbcUoc150CheoPhu(int a[MAX][MAX], int n) {
    long tong = 0;
    int dem = 0;
    for (int i = 0; i < n; i++) {
        int val = a[i][n - 1 - i];
        if (val != 0 && 150 % val == 0) {
            tong += val;
            dem++;
        }
    }
    if (dem == 0) cout << "Khong co uoc cua 150";
    else cout << (float)tong / dem;
    cout << endl;
}

void sapXepHangGiamDan(int a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        // S? d?ng hàm sort có s?n c?a C++ ð? tãng hi?u qu?
        sort(a[i], a[i] + n, greater<int>());
    }
}

int main() {
    int a[MAX][MAX], n, k;
    cout << "Nhap cap n: "; cin >> n;

    nhapMaTran(a, n);
    
    cout << "\n--- Ma tran vua nhap ---\n";
    inMaTran(a, n);

    cout << "\nTong cac phan tu: " << tinhTong(a, n);

    cout << "\nNhap hang k can tim max: "; cin >> k;
    cout << "Max hang " << k << " la: " << maxHangK(a, n, k);

    cout << "\nNhap cot k can dem so am: "; cin >> k;
    cout << "So luong so am cot " << k << " la: " << demAmCotK(a, n, k);

    cout << "\nCac so chinh phuong tren duong cheo chinh: ";
    inChinhPhuongCheoChinh(a, n);

    cout << "TBC cac uoc 150 tren duong cheo phu: ";
    tbcUoc150CheoPhu(a, n);

    cout << "Sap xep cac hang giam dan...";
    sapXepHangGiamDan(a, n);
    cout << "\n--- Ma tran sau khi sap xep ---\n";
    inMaTran(a, n);

    return 0;
}
