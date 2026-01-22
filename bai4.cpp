#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

int demChuCai(string s) {
    int dem = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isalpha(s[i])) dem++;
    }
    return dem;
}

int demChuSo(string s) {
    int dem = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isdigit(s[i])) dem++;
    }
    return dem;
}

string chenAt(string s) {
    size_t pos = s.find("gmail.com");
    if (pos != string::npos && pos > 0 && s[pos-1] != '@') {
        s.insert(pos, "@");
    }
    return s;
}

string chenGachNgang(string s) {
    string kq = "";
    for (int i = 0; i < s.length(); i++) {
        kq += s[i];
        if (i < s.length() - 1 && isdigit(s[i]) && isdigit(s[i+1])) {
            int so1 = s[i] - '0';
            int so2 = s[i+1] - '0';
            if (so1 % 2 == 0 && so2 % 2 == 0) {
                kq += '-';
            }
        }
    }
    return kq;
}

string thayTheDomain(string s) {
    size_t pos = s.find("gmail.com");
    while (pos != string::npos) {
        s.replace(pos, 9, "ctech.edu.vn");
        pos = s.find("gmail.com", pos + 12);
    }
    return s;
}

void xuatCacTu(string s) {
    cout << "6. Cac tu co trong xau: ";
    string tu = "";
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            tu += s[i];
        } else {
            if (tu != "") {
                cout << tu << " | ";
                tu = "";
            }
        }
    }
    if (tu != "") cout << tu;
    cout << endl;
}

string chuyenDoiHoaThuong(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (isupper(s[i])) {
            s[i] = tolower(s[i]);
        } else if (islower(s[i])) {
            s[i] = toupper(s[i]);
        }
    }
    return s;
}

void timVaTinhTongChuSo(string s) {
    cout << "8. Cac ki tu la chu so: ";
    int tong = 0;
    bool coSo = false;
    for (int i = 0; i < s.length(); i++) {
        if (isdigit(s[i])) {
            cout << s[i] << " ";
            tong += (s[i] - '0');
            coSo = true;
        }
    }
    if (!coSo) cout << "Khong co";
    cout << "\n   Tong cac chu so: " << tong << endl;
}

string vietHoaChuCaiDau(string s) {
    bool dauTu = true;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ') {
            dauTu = true;
        } else if (dauTu && isalpha(s[i])) {
            s[i] = toupper(s[i]);
            dauTu = false;
        }
    }
    return s;
}

string daoNguoc(string s) {
    reverse(s.begin(), s.end());
    return s;
}

void timTuDaiNhat(string s) {
    string tu = "", tuMax = "";
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            tu += s[i];
        } else {
            if (tu.length() > tuMax.length()) {
                tuMax = tu;
            }
            tu = "";
        }
    }
    if (tu.length() > tuMax.length()) tuMax = tu;
    
    cout << "11. Tu co kich thuoc lon nhat: \"" << tuMax << "\" (do dai: " << tuMax.length() << ")" << endl;
}

int main() {
    string s;
    cout << "Nhap xau: ";
    getline(cin, s);
    
    cout << "\n--- KET QUA ---" << endl;
    cout << "1. So chu cai trong xau: " << demChuCai(s) << endl;
    cout << "2. So chu so trong xau: " << demChuSo(s) << endl;
    cout << "3. Chen @ truoc gmail.com: " << chenAt(s) << endl;
    cout << "4. Chen '-' giua hai so chan: " << chenGachNgang(s) << endl;
    cout << "5. Thay gmail.com bang ctech.edu.vn: " << thayTheDomain(s) << endl;
    xuatCacTu(s);
    cout << "7. Chuyen hoa <-> thuong: " << chuyenDoiHoaThuong(s) << endl;
    timVaTinhTongChuSo(s);
    cout << "9. Viet hoa chu cai dau: " << vietHoaChuCaiDau(s) << endl;
    cout << "10. Dao nguoc xau: " << daoNguoc(s) << endl;
    timTuDaiNhat(s);
    
    return 0;
}
