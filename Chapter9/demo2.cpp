#include <iostream>
#include <string>

int main(){
    std::string name = "Tran Duc Doanh BH";
    std::string a[100];
    int last_index = 0;

    int i = name.find(' ');
    while (i != std::string::npos)
    {
        a[last_index] = name.substr(0, i);
        last_index++;
        name = name.substr(i+1);
        i= name.find(' ');
    }
    a[last_index] = name;
    last_index++;

    for (int i = 0; i < last_index; i++)
    {
        std::cout << a[i] << "\n";
    }
    
    
    //std::cout << name.substr(5, 3);
}