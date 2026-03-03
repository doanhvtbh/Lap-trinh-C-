#include <iostream>
#include <cmath>

using namespace std;

int main(){

    float a, b, c, S, p;

    cout << "Nhap canh a: ";
    cin >> a;
    cout << "Nhap canh b: ";
    cin >> b;
    cout << "Nhap canh c: ";
    cin >> c;
    
    p = (a + b + c)/2;
    S = sqrt(p*(p-a)*(p-b)*(p-c));
    cout << "Nua chu vi cua tam giac la: " << p << "\n"
    << "Dien tich cua tam giac la: " << S;
}