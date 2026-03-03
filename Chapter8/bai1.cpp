#include <iostream>

int main(){

    const int length = 5;
    int a[length] = {};
    
    std::cout << "Nhap vao cac so cua mang: ";
    std::cin >> a[0] >> a[1] >> a[2] >> a[3] >> a[4];

    std::cout << "Ket qua 1:\n";
    for (int i = 0; i < length; i++)
    {
        std::cout << a[i] << "\n";
    }
    
    std::cout << "Ket qua 2: ";
    for (int i = 0; i < length; i++)
    {
        std::cout << a[i];
        if (length -1 != i) 
        {
            std::cout << ", ";
        }
    }
    
    std::cout << "\nKet qua 3: ";
    for (int i = length - 1; i >= 0; i--)
    {
        std::cout << a[i] << " ";
    }
    

}