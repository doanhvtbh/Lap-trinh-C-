#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int x, y;

    cout << "Nhap vao so x va y: "; cin >> x >> y;
    
    if (y != 0)
    {
        int so_du = x % y;
        if (so_du == 0)
        {
        cout << "x chia het cho y";
        }
        else cout << "So du la: " << so_du;
    }
    else cout << "Khong hop le!";
}