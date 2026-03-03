#include <iostream>
#include <cmath>

using namespace std;

int main(){

    char score;

    cout << "Nhap diem: "; cin >> score;

    switch (score){
    case 'A' : cout << "Gioi";
    break;
    case 'B' : cout << "Kha";
    break;
    case 'C' : cout << "TB";
    break;
    case 'D' : cout << "Yeu";
    break;
    default : cout << "Khong hop le!";
    }
}