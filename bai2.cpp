#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a[1000], n;
    
    // Nhap mang
    do {
        cout << "Nhap so phan tu n (n > 0): ";
        cin >> n;
    } while (n <= 0);
    
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    
    cout << "\n--- KET QUA ---" << endl;
    
    // 2. Xuat mang
    cout << "2. Mang vua nhap: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    
    long tong = 0;
    for (int i = 0; i < n; i++) tong += a[i];
    cout << "3. Tong cac phan tu: " << tong << endl;
   
    int demAm = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) demAm++;
    }
    cout << "4. So luong so am: " << demAm << endl;

    long tongCP = 0;
    int demCP = 0;
    cout << "7. Cac so chinh phuong trong mang: ";
    for (int i = 0; i < n; i++) {
        if (a[i] >= 0) {
            int can = sqrt(a[i]);
            if (can * can == a[i]) {
                cout << a[i] << " ";
                tongCP += a[i];
                demCP++;
            }
        }
    }
    cout << endl;
    
    if (demCP > 0) {
        cout << "6. Trung binh cong cac so chinh phuong: " << (double)tongCP / demCP << endl;
    } else {
        cout << "6. Khong co so chinh phuong nao trong mang." << endl;
    }
    int maxVal = a[0], minVal = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxVal) maxVal = a[i];
        if (a[i] < minVal) minVal = a[i];
    }
    cout << "8. Max: " << maxVal << endl;
    cout << "9. Min: " << minVal << endl;

    cout << "10. Cac so nam trong khoang (" << minVal << ", " << maxVal << "): ";
    bool timThay = false;
    for (int i = 0; i < n; i++) {
        if (a[i] > minVal && a[i] < maxVal) {
            cout << a[i] << " ";
            timThay = true;
        }
    }
    if (!timThay) cout << "Khong co so nao";
    cout << endl;

    return 0;
}
