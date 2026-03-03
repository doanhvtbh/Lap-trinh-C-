#include <iostream>

float TBC_chan(int a[], int n){
    float sum_chan = 0;
    float n_chan = 0;
    for (int i = 0; i < n; i++)
    {
        if (i%2==0)
        {
            sum_chan += a[i];
            n_chan++;
        }

    }
    
    return sum_chan / n_chan;
}

float TBC_2le(int a[], int n){
    int tong_2le = 0;
    int n_2le = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0 && i % 2 != 0)
        {
            tong_2le += a[i];
            n_2le++;
        }
        
    }
    return tong_2le / n_2le;
    
}

int MAX_of_a(int a[], int n){
    int max_a = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > max_a)
        {
            max_a = a[i];
        }
        
    }
    return max_a;
}

int MIN_index(int a[], int n){
    int min_index = 0;
    for (int i = 0; i < n; i++)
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

int find_min_index(int a[], int start_index, int n){
    int min_index = start_index;
    for (int i = start_index; i < n; i++)
    {
        if (a[i] < a[min_index])
        {
            min_index = i;
        }
        
    }
    return min_index;
    
}

void pro_7(int a[], int n){
    for (int i = 0; i < n; i++)
    {
        int min_index = find_min_index(a, i, n);
        swap (a[i], a[min_index]);
    }
    
}

int main(){
    int n = 0;
    int x;
    const int MAX = 100;
    int a[MAX];
    std::cout << "Nhap vao so phan tu: ";
    std::cin >> n;

    std::cout << "Nhap lan luot cac so: ";
    for (int i = 0; i < n; i++)
    {
        std::cin >> x;
        a[i] = x;
    }
    
    std::cout << "Ket qua 1: " << TBC_chan(a, n);
    std::cout << "\nKet qua 2: " << TBC_2le(a, n);
    std::cout << "\nKet qua 3: " << MAX_of_a(a, n);
    std::cout << "\nKet qua 4: " << MIN_index(a, n);
    std::cout << "\nKet qua 7: ";
    pro_7(a, n);
    for (int i = 0; i < n; i++)
    {
        std::cout << a[i] << " ";
    }


}