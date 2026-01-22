#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double giaiThua(int n) {
    double gt = 1;
    for (int i = 1; i <= n; i++) gt *= i;
    return gt;
}

double cau1(int n) {
    double s = 0;
    for (int i = 1; i <= n; i++) s += 1.0 / i;
    return s;
}

double cau2(int n) {
    double s = 0;
    for (int i = 1; i <= n; i++) s += 1.0 / (2 * i);
    return s;
}

long cau3a(int n) {
    long s = 1;
    for (int i = 1; i <= n; i++) s += 3 * i;
    return s;
}

long cau3b(int n) {
    long s = 0;
    for (int i = 0; i <= n; i++) s += (2 * i + 1);
    return s;
}

double cau4(double x, int n) {
    double s = 0;
    for (int i = 0; i <= n; i++) s += pow(x, i);
    return s;
}

double cau5(double x, int n) {
    double s = 0;
    for (int i = 0; i <= n; i++) {
        double term = pow(x, 2 * i) / giaiThua(2 * i);
        if (i % 2 == 0) s += term;
        else s -= term;
    }
    return s;
}

double cau6(double x, int n) {
    double s = 0;
    for (int i = 0; i <= n; i++) {
        s += pow(x, i) / giaiThua(i);
    }
    return s;
}

int main() {
    int n;
    double x;
    cout << "Nhap n: "; cin >> n;
    cout << "Nhap x: "; cin >> x;

    cout << fixed << setprecision(4);
    cout << "Cau 1: " << cau1(n) << endl;
    cout << "Cau 2: " << cau2(n) << endl;
    cout << "Cau 3a: " << cau3a(n) << endl;
    cout << "Cau 3b: " << cau3b(n) << endl;
    cout << "Cau 4: " << cau4(x, n) << endl;
    cout << "Cau 5: " << cau5(x, n) << endl;
    cout << "Cau 6: " << cau6(x, n) << endl;

    return 0;
}
