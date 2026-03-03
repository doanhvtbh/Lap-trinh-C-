#include <iostream>

int program_1(char x){
    if ((int)x >= 65 && (int)x <= 90)
    {
        return 1;
    }
    else if ((int)x >= 97 && (int)x <= 122)
    {
        return -1;
    }
    return 0;
    
}

int program_2(char x){
    if ((int)x >= 65 && (int)x <= 90 || (int)x >= 97 && (int)x <= 122)
    {
        return 1;
    }
    else if ((int)x >= 48 && (int)x <= 57)
    {
        return -1;
    }
    return 0;
    
}

char program_3(char x){
    if ((int)x >= 65 && (int)x < 90 || (int)x >= 97 && (int)x < 122 || (int)x >= 48 && (int)x < 57)
    {
        return (x + 1);
    }
    return x;
}

int main(){
    char x;

    std::cout << "Nhap ki tu don: "; std::cin >> x;

    std::cout << "Ket qua 1: " << program_1(x) << "\n";
    std::cout << "Ket qua 2: " << program_2(x) << "\n";
    std::cout << "Ket qua 3: " << program_3(x) << "\n";

}