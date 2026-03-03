#include <iostream>

int* create_array(){
    static int a[5] ={1, 2, 3, 4, 5};

    return a;
}

int main(){

    int* a = create_array();

    for (int i = 0; i < 5; i++){
        std::cout << a[i] << "\n";
    }
    
}