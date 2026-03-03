#include <iostream>

using namespace std;

int main(){

    int n = 10, tong = 0;
    for (int i = 0; i <= n; i++)
    {
        tong += i;
        cout << "tong += " << i << "\n";
        
    }

    cout << "Tong = " << tong;

}