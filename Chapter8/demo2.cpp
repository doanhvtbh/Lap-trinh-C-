#include <iostream>
#include <numeric>

int main(){
    const int length = 5;
    int a[length] = {1, 2, 3, 4, 5};
    int min = a[0];

    for (int i = 0; i < length; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }
        
    }
    std::cout << min;
    
}