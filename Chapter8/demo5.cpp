#include <iostream>
#include <algorithm>

int main(){
    const int length = 5;
    int a[length] = {1, 2, 3, 4, 5};
    int b[length] = {1, 2, 3, 40, 5};

    bool check = std::equal(a, a+length, b, b+length);
    /*for (int i = 0; i < length; i++)
    {
        if (a[i] != b[i])
        {
            check = false;
            break;
        }

    }*/
    
    std::cout << (check ? "Giong nhau" : "Khac nhau");


}