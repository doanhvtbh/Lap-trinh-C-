#include <iostream>

using namespace std;

int main(){
    int year, chia4, chia100, chia400;
    cout << "Nhap nam: "; cin >> year;

    chia4 = year % 4;
    chia100 = year % 100;
    chia400 =year % 400;

    if (chia400 == 0 || chia4 == 0 && chia100 != 0)
    {
        cout << "Nam nhuan!";
    }
    else cout << "Nam thuong!";
    
}