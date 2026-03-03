#include <iostream>

int last_index = 0;
const int length = 1000;

void add(int a[], int x){
    if (last_index > length)
    {
        std::cout << "Array is full ! \n!";
        return;
    }
    
    a[last_index] = x;
    last_index ++;
}

void insert(int a[], int index, int x){
    if (index <0 || index > last_index)
    {
        std::cout << "Out of range! \n!";
        return;
    }

    for (int i = last_index; i >= index; i--)
    {
        a[i+1] = a[i];
    }
    a[index] = x;
    last_index++;
    
}

void remove(int a[], int index){
    if (index <0 || index > last_index)
    {
        std::cout << "Out of range! \n!";
        return;
    }

    for (int i = index; i <= last_index; i++)
    {
        a[i] = a[i+1];
    }
    last_index--;
    
}

int main(){
    // int a[3] = {1, 2, 3};
    // a[0] *= 10;

    // std::cout << a[0] << " " << a[1] << " " << a[2];

    int a[1000];

    add (a,5);
    add (a,10);
    add (a,15);
    add (a,20);
    insert(a, 1, 100);
    remove(a, 2);
    
    for (int i = 0; i < last_index; i++)
    {
        std::cout << a[i] << "\n";
    }
    
}