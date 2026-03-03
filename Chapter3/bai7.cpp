#include <iostream>
#include <string>

using namespace std;

int main(){
    float x;

    cout << "Nhap x: ";
    cin >> x;
    bool check1 = x >= 0;
    bool check2 = x >= -1 && x <= 2 || x >= 4 && x <= 6;
    bool check3 = x > -2 && x < 2 || x == 5;
    bool check4 = x > -4 && x <= 0 || x > 4;

    cout << "Ket qua 1: " << check1 << "\n";
    cout << "Ket qua 2: " << check2 << "\n";
    cout << "Ket qua 3: " << check3 << "\n";
    cout << "Ket qua 4: " << check4 << "\n";
}