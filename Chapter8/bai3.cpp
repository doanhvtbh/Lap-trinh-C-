#include <iostream>

const int MAX = 100;
int length;
int index_a = 0;

void input_array(int a[], int x){
    for (int i = 0; i < length; i++)
    {
        std::cin >> x;
        a[i] = x;
    }
}

void push_back(int a[], int& index_a, int& x){
    std::cin >> x;
    a[index_a] = x;
    index_a++;
}

int sum_frls(int a[]){
    return a[0] + a[length - 1];
}

void prin_front(int a[]){
    if (length%2 == 0)
    {
        std::cout << a[length/2 - 1] << " " << a[length/2];
    }
    else std::cout << a[length/2];
    
}

int product_array(int a[]){
    int SUM_LE = 0;
    int SUM_CHAN = 0;
    for (int i = 0; i < length; i++)
    {
        if (a[i]%2==0)
        {
            SUM_CHAN += a[i];
        }
        else SUM_LE += a[i];
        
    }
    return SUM_LE * SUM_CHAN;
}

int main(){
    int a[MAX];
    int x;

    std::cout << "Nhap so luong phan tu: "; std::cin >> length;
    std::cout << "Nhap lien tiep " << length << " gia tri: ";
    for (int i = 0; i < length; i++)
    {
        push_back(a, index_a, x);
    }
    
    std::cout << "Ket qua 1: " << sum_frls(a);

    std::cout << "\nKet qua 2: ";
    prin_front(a);

    std::cout << "\nKet qua 3: " << product_array(a);
}