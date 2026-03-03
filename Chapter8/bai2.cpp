#include <iostream>

const int MAX = 100;
int lenght = 0;

void pro_print(int a[], int& lenght){
    for (int i = 0; i < lenght; i++)
    {
        std::cout << a[i] << " ";
    }
}

void pro_push_back(int a[], int& lenght, int x){
    a[lenght] = x;
    lenght++;
}

void pro_insert(int a[], int& lenght, int x, int position){
    for (int i = lenght; i >= position; i--)
    {
        a[i+1] = a[i];
    }
    lenght++;
    a[position] = x;
}

void pro_push_front(int a[], int& lenght, int x){
    for (int i = lenght; i >= 0; i--)
    {
        a[i+1] = a[i];
    }
    lenght++;
    a[0] = x;
}

void pro_remove(int a[], int& lenght, int position){
    for (int i = position; i < lenght; i++)
    {
        a[i] = a[i+1];
    }
    lenght--;
}

void pro_remove_value(int a[], int& lenght, int x){
    for (int i = 0; i <= lenght;)
    {
        if (a[i]==x)
        {
            for (int j = i; j <= lenght; j++)
            {
                a[j] = a[j+1];
            }
            lenght--;
        }
        else i++;

    }
    
}

int main(){
    int a[MAX];

    std::cout << "1 - Push back: ";
    pro_push_back(a, lenght, 5);
    pro_push_back(a, lenght, 10);
    pro_push_back(a, lenght, 15);
    pro_push_back(a, lenght, 20);
    pro_print(a, lenght);

    std::cout << "\n2 - Insert: ";
    pro_insert(a, lenght, 13, 2);
    pro_print(a, lenght);

    std::cout << "\n3 - Push front: ";
    pro_push_front(a, lenght, 2);
    pro_push_front(a, lenght, 2);
    pro_push_front(a, lenght, 2);
    pro_print(a, lenght);

    std::cout << "\n4 - Remove: ";
    pro_remove(a, lenght, 4);
    pro_print(a, lenght);

    std::cout << "\n5 - Remove value: ";
    pro_remove_value(a, lenght, 2);
    pro_remove_value(a, lenght, 15);
    pro_print(a, lenght);

}