#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int x, y1, y2, y3;

    cout << "Nhap so co 3 chu so: ";
    cin >> x;

    y1 = x%10;
    y2 = (x/10)%10;
    y3 = x/(10*10);

    cout << "So dao nguoc la: " << y1 << y2 << y3;
}