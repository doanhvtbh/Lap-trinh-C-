#include <iostream>
#include <cmath>

using namespace std;

int main(){
    float xA, yA, xB, yB, xC, yC, xG, yG, AB, BC, CA, p, S;

    cout << "Nhap vao toa do diem A: "; cin >> xA >> yA;
    cout << "Nhap vao toa do diem B: "; cin >> xB >> yB;
    cout << "Nhap vao toa do diem C: "; cin >> xC >> yC;

    xG = (xA+xB+xC)/3;
    yG = (yA+yB+yC)/3;
    AB = sqrt(pow(xB-xA,2)+pow(yB-yA,2));
    BC = sqrt(pow(xC-xB,2)+pow(yC-yB,2));
    CA = sqrt(pow(xA-xC,2)+pow(yA-yC,2));
    p = (AB+BC+CA)/2;
    S = sqrt(p*(p-AB)*(p-BC)*(p-CA));

    cout << xG << "\n" << yG;
    cout << "\n1. Do dai doan thang AB: " << AB
    << "\n2. Do dai doan thang OI: " << sqrt(pow((xA+xB)/2,2)+pow((yA+yB)/2,2))
    << "\n3. Do dai doan thang OG: " << sqrt(pow(xG,2)+pow(yG,2))
    << "\n4. Dien tich tam giac ABC: " << S
    << "\n5. Dien tich duong tron noi tiep tam giac ABC: " << 3.14*pow(S/p,2);
}