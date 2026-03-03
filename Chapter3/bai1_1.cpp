#include <iostream>
#include <cmath>
using namespace std;

int main(){

    float x, y, kq1, kq2, kq3;
    std::cout << "Nhap lan luot x, y: ";
    std::cin >> x >> y;

    kq1 = (x*y) + (x/y);
    std::cout << "\nKet qua 1: " << kq1;

    kq2 = x + 1/(x + 1/(x + 1/(x + y)));
    std::cout << "\nKet qua 2: " << kq2;

    kq3 = sqrt(pow(3*x + 2*y, 2) + pow(5*x + 1, 3));
    std::cout << "\nKet qua 3: " << kq3;
}