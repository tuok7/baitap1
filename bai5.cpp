#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void nhapMang(vector<int> &a) {
    int n;
    do {
        cout << "Nhap so phan tu n (n > 0): ";
        cin >> n;
    } while (n <= 0);
    
    a.resize(n);
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

void hienThiMang(const vector<int> &a) {
    cout << "Mang hien tai: ";
    for (int i = 0; i < a.size(); i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int timMin(const vector<int> &a) {
    int minVal = a[0];
    for (int i = 0; i < a.size(); i++) {
        if (a[i] < minVal) minVal = a[i];
    }
    return minVal;
}

long tinhTong(const vector<int> &a) {
    long tong = 0;
    for (int i = 0; i < a.size(); i++) {
        tong += a[i];
    }
    return tong;
}

void xoaTaiViTri(vector<int> &a, int k) {
    if (k >= 0 && k < a.size()) {
        a.erase(a.begin() + k);
        cout << "Da xoa phan tu tai vi tri " << k << endl;
    } else {
        cout << "Vi tri khong hop le!" << endl;
    }
}

void themSauViTri(vector<int> &a, int x, int k) {
    if (k >= 0 && k < a.size()) {
        a.insert(a.begin() + k + 1, x);
        cout << "Da them " << x << " vao sau vi tri " << k << endl;
    } else {
        cout << "Vi tri khong hop le!" << endl;
    }
}

void sapXepGiamDan(vector<int> &a) {
    sort(a.begin(), a.end(), greater<int>());
    cout << "Da sap xep mang giam dan" << endl;
}

void xoaPhanTuMax(vector<int> &a) {
    if (a.empty()) return;
    
    int maxVal = *max_element(a.begin(), a.end());
    a.erase(remove(a.begin(), a.end(), maxVal), a.end());
    cout << "Da xoa tat ca phan tu co gia tri lon nhat (" << maxVal << ")" << endl;
}

int main() {
    vector<int> a;
    int luaChon;
    
    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Nhap mang" << endl;
        cout << "2. Hien thi mang" << endl;
        cout << "3. Tim phan tu nho nhat" << endl;
        cout << "4. Tinh tong cac phan tu" << endl;
        cout << "5. Xoa phan tu tai vi tri k" << endl;
        cout << "6. Them phan tu x sau vi tri k" << endl;
        cout << "7. Sap xep giam dan" << endl;
        cout << "8. Xoa cac phan tu co gia tri lon nhat" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon chuc nang: ";
        cin >> luaChon;
        
        switch(luaChon) {
            case 1:
                nhapMang(a);
                break;
            case 2:
                if (a.empty()) {
                    cout << "Mang rong! Vui long nhap mang truoc." << endl;
                } else {
                    hienThiMang(a);
                }
                break;
            case 3:
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    cout << "Phan tu nho nhat: " << timMin(a) << endl;
                }
                break;
            case 4:
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    cout << "Tong cac phan tu: " << tinhTong(a) << endl;
                }
                break;
            case 5: {
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    int k;
                    cout << "Nhap vi tri k can xoa (0-" << a.size()-1 << "): ";
                    cin >> k;
                    xoaTaiViTri(a, k);
                }
                break;
            }
            case 6: {
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    int x, k;
                    cout << "Nhap gia tri x can them: ";
                    cin >> x;
                    cout << "Nhap vi tri k (0-" << a.size()-1 << "): ";
                    cin >> k;
                    themSauViTri(a, x, k);
                }
                break;
            }
            case 7:
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    sapXepGiamDan(a);
                }
                break;
            case 8:
                if (a.empty()) {
                    cout << "Mang rong!" << endl;
                } else {
                    xoaPhanTuMax(a);
                }
                break;
            case 0:
                cout << "Tam biet!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le!" << endl;
        }
    } while (luaChon != 0);
    
    return 0;
}
