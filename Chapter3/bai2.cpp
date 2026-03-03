#include <iostream>
#include <cmath>

using namespace std;

int main(){

    double r;
    const double pi = 3.14;
    std::cout << "Nhap vao ban kinh: ";
    std::cin >> r;

    std::cout << "Chu vi hinh tron la: " << 2*pi*r << "\n"
    << "Dien tich hinh tron la: " << pi*pow(r,2) << "\n";
    return 0;
}