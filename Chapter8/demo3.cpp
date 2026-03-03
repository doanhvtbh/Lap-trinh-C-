#include <iostream>

const int length = 5;

int find_min_index(int a[], int start_index){
    int min_index = start_index;
    for (int i = start_index; i < length; i++)
    {
        if (a[i] < a[min_index])
        {
            min_index = i;
        }
        
    }
    return min_index;
    
}

void swap(int& x, int& y){
    int temp = x;
    x = y;
    y = temp;
}
int main(){
    
    int a[length] = {3, 1, 4, 5, 2};
    
    for (int i = 0; i < length; i++)
    {
        int min_index = find_min_index (a, i);
        swap(a[i], a[min_index]);
    }
    

    for (int x: a) std::cout << x << "\n";
}